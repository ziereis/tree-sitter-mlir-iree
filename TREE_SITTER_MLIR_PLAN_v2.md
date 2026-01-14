# Tree-sitter Grammar for MLIR - Refined Implementation Plan v2

## 1. Project Goals

Create a Tree-sitter grammar for MLIR that:
- Supports syntax highlighting in Zed editor
- Works with all upstream MLIR dialects and IREE-specific dialects
- Is incrementally testable (one dialect at a time)
- Has measurable quality metrics (ERROR node counts)
- Gracefully handles unknown/new dialect syntax

## 2. Core Design Principles

### 2.1 Generic-First Approach

**Key Insight**: Every MLIR operation can be written in generic form:
```mlir
%result = "dialect.operation"(%operands) {attributes} : (input_types) -> output_types
```

This means we can parse **any valid MLIR file** by supporting only generic syntax, then incrementally add pretty-printed (custom) operation support for better highlighting.

**Strategy**:
1. Phase 1-6: Build complete parser using only generic operation syntax
2. Phase 7+: Add custom syntax rules for specific dialects incrementally
3. Unknown dialects always fall back to generic parsing

### 2.2 Permissive Custom Operation Fallback

For custom operations we don't explicitly handle, use a permissive token-based parser that:
- Captures the dialect.operation name accurately
- Collects operands, regions, attributes loosely
- Never fails to parse valid MLIR (may lose some structure)

### 2.3 Measurable Progress

Every phase must have quantifiable success criteria:
- Number of ERROR nodes when parsing IREE test corpus
- Percentage of files parsing without errors
- Specific dialect coverage metrics

## 3. Project Structure

```
tree-sitter-mlir/
├── grammar.js                 # Main grammar
├── package.json
├── queries/
│   ├── highlights.scm
│   └── folds.scm
├── test/
│   ├── corpus/               # Tree-sitter test format
│   │   ├── 00_lexicals.txt
│   │   ├── 01_types_scalar.txt
│   │   ├── 02_types_container.txt
│   │   ├── 03_types_dialect.txt
│   │   ├── 04_attributes.txt
│   │   ├── 05_operations_generic.txt
│   │   ├── 06_regions_blocks.txt
│   │   ├── 07_modules_functions.txt
│   │   └── dialects/
│   │       ├── arith.txt
│   │       ├── func.txt
│   │       ├── scf.txt
│   │       ├── cf.txt
│   │       ├── tensor.txt
│   │       ├── linalg.txt
│   │       ├── hal.txt
│   │       ├── flow.txt
│   │       └── torch.txt
│   └── samples/              # Real MLIR snippets from IREE
│       ├── simple/
│       ├── medium/
│       └── complex/
└── scripts/
    ├── validate.sh           # Parse files, count errors
    ├── test_dialect.sh       # Test specific dialect
    └── extract_samples.sh    # Extract test cases from IREE
```

## 4. MLIR Syntax Overview

### 4.1 Lexical Elements

| Element | Pattern | Examples |
|---------|---------|----------|
| Bare identifier | `[a-zA-Z_][a-zA-Z0-9_$.]*` | `foo`, `my_var`, `tf.device` |
| Value ID | `%` + (number \| bare_id) + optional `#N` | `%0`, `%arg0`, `%result#1` |
| Symbol ref | `@` + (bare_id \| string) | `@main`, `@"quoted name"` |
| Block ID | `^` + (number \| bare_id) | `^bb0`, `^entry` |
| Integer | decimal or `0x` hex | `42`, `0xFF` |
| Float | standard float syntax | `3.14`, `1e-5`, `.5` |
| String | double-quoted with escapes | `"hello\n"` |
| Comment | `//` line or `/* */` block | |

### 4.2 Type Hierarchy

```
type
├── builtin_type
│   ├── integer_type        i32, si64, ui8
│   ├── float_type          f16, f32, bf16, f8E4M3FN
│   ├── index_type          index
│   ├── none_type           none
│   ├── tensor_type         tensor<4x4xf32>, tensor<?x?xf32>, tensor<*xf32>
│   ├── memref_type         memref<4x4xf32, affine_map<...>, 1>
│   ├── vector_type         vector<4xf32>, vector<[4]xf32>
│   ├── function_type       (i32, i32) -> i64
│   ├── tuple_type          tuple<i32, f32>
│   └── complex_type        complex<f32>
├── dialect_type            !dialect.name<params>
└── type_alias              !alias_name
```

### 4.3 Attribute Hierarchy

```
attribute_value
├── literals                42, 3.14, "string", true, false, unit
├── typed_literal           42 : i32, 3.14 : f32
├── type_attr               tensor<4xf32>
├── array_literal           [1, 2, 3]
├── dictionary              {key = value, ...}
├── dense_attribute         dense<[1,2,3]> : tensor<3xi32>
├── array_attribute         array<i64: 1, 2, 3>
├── affine_map              affine_map<(d0, d1) -> (d0 + d1)>
├── dialect_attribute       #dialect.attr<params>
└── attribute_alias         #alias_name
```

### 4.4 Operation Structure

**Generic form** (always valid):
```
[results =] "dialect.op"(operands) [successors] ({regions}) {attributes} : function_type [loc(...)]
```

**Custom form** (dialect-specific pretty printing):
```
[results =] dialect.op [custom_syntax] [attributes] : type_signature [loc(...)]
```

### 4.5 High-Level Constructs

- **Regions**: `{ [entry_block] [labeled_blocks...] }`
- **Blocks**: `^label(args): operations...`
- **Functions**: `func.func @name(args) -> results { body }`
- **Modules**: `module [@name] [attributes {...}] { body }`

## 5. Implementation Phases

### Phase 1: Project Setup & Lexical Primitives
**Goal**: Parse all tokens correctly

**Rules to implement**:
- `comment` (line and block)
- `bare_id`, `value_id`, `symbol_ref_id`, `block_id`
- `integer_literal`, `float_literal`, `string_literal`

**Success criteria**:
- All literal types parse correctly
- All identifier variants recognized
- `tree-sitter test` passes for lexical tests

---

### Phase 2: Scalar Types
**Goal**: Parse all scalar type variants

**Rules to implement**:
- `integer_type` (i*, si*, ui*)
- `float_type` (f16, f32, bf16, f8E*)
- `index_type`, `none_type`

**Success criteria**:
- Type alias definitions like `!t = i32` parse correctly

---

### Phase 3: Container Types
**Goal**: Parse tensor, memref, vector, function, tuple, complex types

**Rules to implement**:
- `dimension`, `dimension_list` (handles `?` and `*`)
- `tensor_type`, `memref_type`, `vector_type`
- `function_type`, `tuple_type`, `complex_type`
- `strided_layout` for memref

**Key challenges**:
- `x` as dimension separator vs identifier
- Nested type parameters: `tensor<tensor<f32>>`
- Scalable vector dimensions: `vector<[4]xf32>`

**Success criteria**:
- All container type variants from Section 4.2 parse correctly

---

### Phase 4: Dialect Types
**Goal**: Parse `!dialect.name<params>` types

**Rules to implement**:
- `dialect_type` with balanced `<>` handling
- `type_alias` (simple `!name` form)
- Recursive `type_params` for nested brackets

**Key challenges**:
- Distinguishing `!alias` from `!dialect.type`
- Handling arbitrary content in `<params>`
- Nested angle brackets: `!vm.list<!vm.buffer>`

**Success criteria**:
- HAL types: `!hal.buffer`, `!hal.fence`
- Torch types: `!torch.vtensor<[4,5],si32>`
- Flow types: `!flow.dispatch.tensor<readonly:tensor<4xf32>>`

---

### Phase 5: Attributes
**Goal**: Parse all attribute variants

**Rules to implement**:
- `dictionary_attribute`, `attribute_entry`
- `dense_attribute`, `tensor_literal`
- `array_attribute`, `array_literal`
- `dialect_attribute`, `attribute_alias`
- `affine_map`, `affine_set`
- `typed_attribute` (value : type)

**Key challenges**:
- Affine expressions contain arithmetic
- Dense hex data: `dense<"0x...">`
- Nested dictionaries and arrays

**Success criteria**:
- Complex attribute dictionaries parse
- Dense attributes with nested arrays parse
- Affine maps captured (even if body is opaque)

---

### Phase 6: Generic Operations & Regions
**Goal**: Parse any MLIR file using generic operation syntax

**Rules to implement**:
- `operation`, `op_result_list`, `op_result`
- `generic_operation` (the `"dialect.op"(...)` form)
- `value_use_list`, `successor_list`
- `region`, `block`, `block_label`, `block_arg`
- `trailing_location`, `location`

**Key challenges**:
- Multi-result operations: `%0:2 = ...`
- Nested regions with blocks
- Block arguments with locations

**Success criteria**:
- **MILESTONE**: Can parse any MLIR file (in generic form) from IREE
- Run validation script, establish baseline ERROR count
- All files should parse with only "custom op" related errors

---

### Phase 7: Module & Function Declarations
**Goal**: Parse module and function structure

**Rules to implement**:
- `module_op` (module, builtin.module)
- `func_op` (func.func)
- `visibility` (public, private, nested)
- `argument_list`, `argument`, `result_types`
- `type_alias_def`, `attribute_alias_def`

**Success criteria**:
- Function declarations with all argument/attribute variants
- Nested modules
- Type and attribute alias definitions at module level

---

### Phase 8: Custom Operations - func Dialect
**Goal**: Pretty-printed func dialect operations

**Operations to handle**:
- `func.func` (already in Phase 7)
- `func.return`, `return`
- `func.call`, `func.call_indirect`

**Success criteria**:
- `return %val : type` parses with proper structure
- `func.call @fn(%args) : signature` parses correctly

---

### Phase 9: Custom Operations - arith Dialect
**Goal**: Pretty-printed arithmetic operations

**Operations to handle**:
- Constants: `arith.constant 42 : i32`
- Binary: `arith.addi`, `arith.mulf`, etc.
- Comparisons: `arith.cmpi eq, %a, %b : i32`
- Casts: `arith.extsi`, `arith.trunci`, `arith.sitofp`
- Select: `arith.select`

**Success criteria**:
- Arith operations highlight operands and types correctly
- Comparison predicates (`eq`, `slt`, etc.) recognized

---

### Phase 10: Custom Operations - cf Dialect
**Goal**: Control flow operations

**Operations to handle**:
- `cf.br ^target(%args)`
- `cf.cond_br %cond, ^true(%args), ^false(%args)`
- `cf.switch`

**Success criteria**:
- Branch targets highlighted as labels
- Block arguments in branches parse correctly

---

### Phase 11: Custom Operations - scf Dialect
**Goal**: Structured control flow

**Operations to handle**:
- `scf.if %cond -> (types) { } else { }`
- `scf.for %i = %lb to %ub step %step iter_args(...) -> (types) { }`
- `scf.while (%args = %inits) : (types) -> types { } do { }`
- `scf.forall (%i, %j) in (bounds) { }`
- `scf.yield`

**Key challenges**:
- Multiple regions (if/else, while/do)
- Iterator arguments syntax
- Keyword recognition (to, step, iter_args, etc.)

**Success criteria**:
- Nested scf constructs parse correctly
- Loop variables and bounds identified

---

### Phase 12: Custom Operations - tensor & linalg Dialects
**Goal**: Tensor manipulation and linear algebra

**Key operations**:
- `tensor.empty`, `tensor.dim`, `tensor.extract`, `tensor.insert`
- `tensor.extract_slice`, `tensor.insert_slice` (offset/size/stride syntax)
- `linalg.fill`, `linalg.matmul`
- `linalg.generic` with indexing_maps and iterator_types

**Key challenges**:
- Slice syntax: `[offsets][sizes][strides]`
- linalg.generic has complex attribute structure

**Success criteria**:
- Slice operations parse with proper offset/size/stride structure
- linalg.generic body regions parse correctly

---

### Phase 13: Custom Operations - IREE Dialects
**Goal**: IREE-specific hal, flow, stream, util dialects

**Key patterns**:
- HAL: `hal.tensor.import`, `hal.fence.create`, `hal.device.*`
- Flow: `flow.dispatch.*`, `flow.tensor.*`
- Stream: `stream.resource.*`, `stream.tensor.*`
- Util: `util.func`, `util.return`, `util.global`

**Approach**:
- Identify most common operations from IREE corpus
- Add specific rules for high-frequency patterns
- Keep fallback permissive parser for rare operations

**Success criteria**:
- 90%+ of IREE test files parse without ERROR nodes
- HAL/flow types highlight correctly

---

### Phase 14: Custom Operations - torch-mlir Dialect
**Goal**: PyTorch frontend dialect

**Key patterns**:
- `torch.aten.*` operations (hundreds of variants)
- `torch.prim.*` operations
- Torch types: `!torch.vtensor`, `!torch.int`, `!torch.bool`

**Approach**:
- Handle common patterns (aten.add, aten.mul, aten.matmul)
- Rely on permissive fallback for long tail of operations

**Success criteria**:
- torch-mlir test files parse with minimal errors

---

### Phase 15: Syntax Highlighting & Polish
**Goal**: Complete highlighting queries and refinement

**Deliverables**:
- `highlights.scm` with comprehensive token classification
- `folds.scm` for code folding
- Edge case fixes from integration testing

**Highlight categories**:
- Keywords: module, func.func, return, attributes, etc.
- Types: builtin types, dialect types, type aliases
- Variables: value_id (with definition vs use distinction)
- Functions: symbol_ref_id, operation names
- Literals: numbers, strings, booleans
- Attributes: property names, dialect attributes
- Labels: block_id
- Comments

---

### Phase 16: Final Validation
**Goal**: Comprehensive testing against IREE corpus

**Tasks**:
- Parse all 7000+ MLIR files in IREE
- Document remaining ERROR cases
- Performance testing on large files
- Create release documentation

**Success criteria**:
- <5% of files have any ERROR nodes
- <1% ERROR nodes across all parsed content
- No performance issues on files up to 5000 lines

## 6. Testing Strategy

### 6.1 Test Categories

| Category | Purpose | Location |
|----------|---------|----------|
| Unit tests | Verify individual grammar rules | `test/corpus/*.txt` |
| Dialect tests | Verify dialect-specific syntax | `test/corpus/dialects/*.txt` |
| Sample tests | Real MLIR from IREE | `test/samples/` |
| Corpus validation | Full IREE parsing | `scripts/validate.sh` |

### 6.2 Validation Script Requirements

The validation script should:
1. Parse all `.mlir` files in a directory
2. Count total ERROR nodes across all files
3. Report files with errors (sorted by error count)
4. Calculate percentage of error-free files
5. Optionally filter by dialect (grep for `dialect.` operations)

### 6.3 Incremental Dialect Testing

To test a specific dialect:
```bash
./scripts/test_dialect.sh arith   # Test arith dialect
./scripts/test_dialect.sh scf     # Test scf dialect
./scripts/test_dialect.sh hal     # Test IREE hal dialect
```

This should:
1. Find all MLIR files containing that dialect
2. Parse them and report error statistics
3. Compare against previous run (regression detection)

### 6.4 Sample Extraction

Extract real test cases from IREE:
```bash
./scripts/extract_samples.sh
```

This should:
1. Find diverse MLIR snippets covering different constructs
2. Copy them to `test/samples/` organized by complexity
3. Generate tree-sitter test format files where useful

## 7. Grammar Architecture

### 7.1 Rule Hierarchy

```
Layer 6: Top-Level
  source_file, module_op, type_alias_def, attribute_alias_def

Layer 5: Functions
  func_op, visibility, argument_list, result_types

Layer 4: Operations
  operation, generic_operation, custom_operation
  op_result_list, value_use_list, successor_list

Layer 3: Regions & Blocks
  region, block, entry_block, block_label, block_arg

Layer 2: Attributes
  attribute_value, dictionary_attribute, dense_attribute
  array_attribute, dialect_attribute, affine_map

Layer 1: Types
  type, builtin_type, dialect_type, type_alias
  tensor_type, memref_type, vector_type, function_type

Layer 0: Lexical
  bare_id, value_id, symbol_ref_id, block_id
  integer_literal, float_literal, string_literal, comment
```

### 7.2 Key Conflicts to Handle

| Conflict | Description | Resolution |
|----------|-------------|------------|
| `x` in types | Dimension separator vs identifier | Context: only separator inside type angle brackets |
| `-` in literals | Negative number vs operator | Treat as part of literal in attribute context |
| `!name` | Type alias vs dialect type | Presence of `.` indicates dialect type |
| `#name` | Attribute alias vs dialect attr | Presence of `.` indicates dialect attribute |
| `%0:2` | Multi-result vs type annotation | Position determines (before `=` is result count) |
| Generic vs custom | `"d.op"(...)` vs `d.op ...` | First token: string vs bare_id |

### 7.3 Precedence Levels

```
FUNCTION_TYPE: 1    (i32) -> i32
TYPE_LIST: 2        tensor<...>
ATTRIBUTE: 3        {key = value}
OPERATION: 5        dialect.op %a : type
RESULT_DEF: 6       %result =
PRIMARY: 20         literals, identifiers
```

## 8. Risk Mitigation

### 8.1 Custom Operation Complexity

**Risk**: Can't parse all custom operation formats
**Mitigation**: 
- Generic syntax fallback always works
- Permissive custom parser captures structure loosely
- Prioritize high-frequency operations

### 8.2 New MLIR Features

**Risk**: MLIR evolves, adds new syntax (e.g., properties in MLIR 18)
**Mitigation**:
- Generic parser handles most additions automatically
- Monitor MLIR releases for syntax changes
- Design for extensibility

### 8.3 Performance

**Risk**: Large files slow to parse
**Mitigation**:
- Test with largest IREE files early
- Avoid deeply recursive rules where possible
- Profile and optimize hot paths

## 9. Success Metrics

| Metric | Target | Measurement |
|--------|--------|-------------|
| IREE file coverage | >95% error-free | `validate.sh` output |
| ERROR node rate | <1% of all nodes | Parse tree analysis |
| Core dialect support | 100% | Unit tests pass |
| IREE dialect support | >90% | Dialect-specific tests |
| Parse time | <100ms for 1000 lines | Performance benchmark |

## 10. Phase Checklist Template

For each phase:
- [ ] Grammar rules implemented
- [ ] Unit tests written and passing
- [ ] Validation script run, metrics recorded
- [ ] Regressions checked (no new errors in previously working files)
- [ ] Highlighting queries updated (if applicable)
- [ ] Documentation updated

## 11. Commands Reference

```bash
# Setup
npm install

# Build
npx tree-sitter generate

# Test (all)
npx tree-sitter test

# Test (filtered)
npx tree-sitter test --filter "scalar_type"

# Parse single file
npx tree-sitter parse file.mlir

# Parse with debug
npx tree-sitter parse file.mlir --debug

# Highlight
npx tree-sitter highlight file.mlir

# Validate IREE corpus
./scripts/validate.sh ./iree

# Test specific dialect
./scripts/test_dialect.sh arith
```
