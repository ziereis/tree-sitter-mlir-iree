/// <reference types="tree-sitter-cli/dsl" />
// @ts-check

/**
 * Tree-sitter grammar for MLIR
 * Phase 1: Lexical Primitives
 * Phase 2: Scalar Types
 * Phase 3: Container Types
 * Phase 4: Dialect Types
 * Phase 5: Attributes
 * Phase 6: Generic Operations & Regions
 *
 * Following MLIR LangRef: https://mlir.llvm.org/docs/LangRef/
 */

module.exports = grammar({
  name: "mlir",

  extras: ($) => [/\s/, $.comment],

  // External scanner for context-sensitive tokens
  externals: ($) => [
    $.operand_value, // %value that is NOT followed by '=' (i.e., an operand, not a result)
  ],

  // GLR conflicts
  conflicts: ($) => [
    // Handle ambiguity between { } as dictionary_attribute vs region in custom operations
    // An empty {} or {key=value} is a dictionary; {operation} is a region
    [$.dictionary_attribute, $.region],
    // Handle ambiguity between attribute_entry (key = value) and custom_op_assignment (= value)
    // Inside a region that looks like { key = value }, both interpretations are valid
    [$.attribute_entry, $._custom_op_assignment],
    // Handle ambiguity between () as empty func_arg_list or empty value_use_list_parens
    [$.func_arg_list, $.value_use_list_parens],
    // Handle ambiguity between () as type_list_parens, func_arg_list, or value_use_list_parens
    [$._type_list_parens, $.func_arg_list, $.value_use_list_parens],
  ],

  rules: {
    // Top-level: source file contains operations, type aliases, or attribute aliases
    source_file: ($) => repeat($._toplevel),

    // ==========================================================================
    // Comments
    // ==========================================================================

    // Line comment: // ...
    // Block comment: /* ... */
    comment: ($) =>
      token(
        choice(seq("//", /.*/), seq("/*", /[^*]*\*+([^/*][^*]*\*+)*/, "/")),
      ),

    // ==========================================================================
    // Identifiers (Section 4.1 of plan)
    // ==========================================================================

    // bare-id ::= (letter|[_]) (letter|digit|[_$.])*
    // Use lower precedence so type keywords win
    bare_id: ($) => token(prec(-1, /[a-zA-Z_][a-zA-Z0-9_$.]*/)),

    // suffix-id ::= (digit+ | ((letter|id-punct) (letter|id-punct|digit)*))
    // id-punct ::= [$._-]
    _suffix_id: ($) =>
      token(choice(/[0-9]+/, seq(/[a-zA-Z_$.-]/, repeat(/[a-zA-Z0-9_$.-]/)))),

    // value-id ::= `%` suffix-id
    // Can optionally have result number: %0#1 or %0:1
    // Use token.immediate to ensure result number is attached to the value_id
    // The pattern matches the separator AND digits together to avoid matching bare ":"
    value_id: ($) =>
      seq("%", $._suffix_id, optional(token.immediate(/[:#][0-9]+/))),

    // symbol-ref-id ::= `@` (suffix-id | string-literal) (`::` symbol-ref-id)?
    symbol_ref_id: ($) =>
      seq(
        "@",
        choice($._suffix_id, $.string_literal),
        optional(seq("::", $.symbol_ref_id)),
      ),

    // block-id ::= `^` suffix-id
    block_id: ($) => seq("^", $._suffix_id),

    // ==========================================================================
    // Literals
    // ==========================================================================

    // integer-literal ::= decimal-literal | hexadecimal-literal
    // decimal-literal ::= digit+
    // hexadecimal-literal ::= `0x` hex_digit+
    integer_literal: ($) => token(choice(/[0-9]+/, /0x[0-9a-fA-F]+/)),

    // float-literal ::= [-+]?[0-9]+[.][0-9]*([eE][-+]?[0-9]+)?
    // Also handle forms like .5 and 1e5
    float_literal: ($) =>
      token(
        choice(
          // Standard form: 3.14, -1.5, +2.0
          seq(
            optional(/[-+]/),
            /[0-9]+/,
            ".",
            /[0-9]*/,
            optional(seq(/[eE]/, optional(/[-+]/), /[0-9]+/)),
          ),
          // No integer part: .5, .5e10
          seq(
            optional(/[-+]/),
            ".",
            /[0-9]+/,
            optional(seq(/[eE]/, optional(/[-+]/), /[0-9]+/)),
          ),
          // Scientific without decimal: 1e5, 2E-3
          seq(optional(/[-+]/), /[0-9]+/, /[eE]/, optional(/[-+]/), /[0-9]+/),
        ),
      ),

    // string-literal ::= `"` [^"\n\f\v\r]* `"`
    // With escape sequences
    string_literal: ($) =>
      token(seq('"', repeat(choice(/[^"\\]/, seq("\\", /./))), '"')),

    // Boolean literals
    bool_literal: ($) => choice("true", "false"),

    // Unit literal
    unit_literal: ($) => "unit",

    // ==========================================================================
    // Types
    // ==========================================================================

    // type ::= builtin_type | function_type | dialect_type | type_alias
    type: ($) =>
      choice($.builtin_type, $.function_type, $.dialect_type, $.type_alias),

    // builtin_type includes scalar types (Phase 2) and container types (Phase 3)
    builtin_type: ($) =>
      choice(
        // Scalar types (Phase 2)
        $.integer_type,
        $.float_type,
        $.index_type,
        $.none_type,
        // Container types (Phase 3)
        $.tensor_type,
        $.memref_type,
        $.vector_type,
        $.tuple_type,
        $.complex_type,
      ),

    // ==========================================================================
    // Scalar Types (Phase 2)
    // ==========================================================================

    // integer-type ::= signed-integer-type | unsigned-integer-type | signless-integer-type
    integer_type: ($) =>
      token(prec(1, seq(choice("si", "ui", "i"), /[1-9]/, repeat(/[0-9]/)))),

    // float-type ::= 'f16' | 'f32' | 'f64' | 'f80' | 'f128' | 'bf16' | <FP8 variants>
    float_type: ($) =>
      token(
        prec(
          1,
          choice(
            // Standard IEEE floats
            "f16",
            "f32",
            "f64",
            "f80",
            "f128",
            // Brain float
            "bf16",
            // FP8 variants
            "f8E4M3FN",
            "f8E5M2",
            "f8E4M3",
            "f8E3M4",
            "f4E2M1FN",
            "f6E2M3FN",
            "f6E3M2FN",
            "f8E8M0FNU",
            // TF32 (TensorFloat-32)
            "tf32",
          ),
        ),
      ),

    // index-type ::= 'index'
    index_type: ($) => "index",

    // none-type ::= 'none'
    none_type: ($) => "none",

    // ==========================================================================
    // Container Types (Phase 3)
    // ==========================================================================

    // ----- Dimension handling -----

    // Static dimension: decimal number
    _static_dim: ($) => /[0-9]+/,

    // Dynamic dimension: ?
    _dynamic_dim: ($) => "?",

    // Single dimension (static or dynamic)
    dimension: ($) => choice($._static_dim, $._dynamic_dim),

    // Dimension list for tensor/memref: 4x4x or ?x?x
    // Each dimension followed by 'x'
    _ranked_dim_list: ($) => repeat1(seq($.dimension, "x")),

    // Unranked tensor uses *x
    _unranked_dim_list: ($) => seq("*", "x"),

    // Full dimension list (ranked or unranked)
    _dim_list: ($) => choice($._unranked_dim_list, $._ranked_dim_list),

    // ----- Tensor type -----
    // tensor-type ::= 'tensor' '<' dimension-list type (',' encoding)? '>'
    tensor_type: ($) =>
      seq(
        "tensor",
        "<",
        optional($._dim_list),
        $.type,
        optional(seq(",", $._tensor_encoding)),
        ">",
      ),

    // Tensor encoding - can be attribute reference
    _tensor_encoding: ($) => choice($.attribute, $.bare_id),

    // ----- Memref type -----
    // memref-type ::= 'memref' '<' dimension-list type (',' layout)? (',' memory-space)? '>'
    memref_type: ($) =>
      seq(
        "memref",
        "<",
        optional($._dim_list),
        $.type,
        optional(seq(",", $._layout_spec)),
        optional(seq(",", $._memory_space)),
        ">",
      ),

    _layout_spec: ($) => choice($.strided_layout, $.affine_map, $.bare_id),

    strided_layout: ($) =>
      seq(
        "strided",
        "<",
        "[",
        optional(seq($._stride_elem, repeat(seq(",", $._stride_elem)))),
        "]",
        optional(seq(",", "offset", ":", $._offset_value)),
        ">",
      ),

    _stride_elem: ($) => choice($._static_dim, "?"),
    _offset_value: ($) => choice($._static_dim, "?"),
    _memory_space: ($) => $._static_dim,

    // ----- Vector type -----
    // vector-type ::= 'vector' '<' vector-dim-list element-type '>'
    vector_type: ($) =>
      seq("vector", "<", optional($._vector_dim_list), $.type, ">"),

    _scalable_dim: ($) => seq("[", $._static_dim, "]"),
    _vector_dim: ($) => choice($._static_dim, $._scalable_dim),
    _vector_dim_list: ($) => repeat1(seq($._vector_dim, "x")),

    // ----- Function type -----
    // function-type ::= type-list-parens '->' (type | type-list-parens)
    function_type: ($) =>
      prec.right(
        seq($._type_list_parens, "->", choice($.type, $._type_list_parens)),
      ),

    _type_list: ($) => seq($.type, repeat(seq(",", $.type))),
    _type_list_parens: ($) => seq("(", optional($._type_list), ")"),

    // ----- Tuple type -----
    // tuple-type ::= 'tuple' '<' (type (',' type)*)? '>'
    tuple_type: ($) => seq("tuple", "<", optional($._type_list), ">"),

    // ----- Complex type -----
    // complex-type ::= 'complex' '<' type '>'
    complex_type: ($) => seq("complex", "<", $.type, ">"),

    // ==========================================================================
    // Dialect Types (Phase 4)
    // ==========================================================================

    // Type alias: !name (no dot in name)
    // Examples: !my_type, !sparse
    type_alias: ($) => seq("!", alias($._type_alias_name, $.type_alias_name)),

    // Type alias name: identifier without dots
    _type_alias_name: ($) => /[a-zA-Z_][a-zA-Z0-9_]*/,

    // Dialect type: !dialect.name or !dialect.name<params>
    // Examples: !hal.buffer, !vm.ref<!hal.buffer_view>, !torch.vtensor<[4,5],si32>
    dialect_type: ($) =>
      prec.left(
        seq(
          "!",
          $.dialect_namespace,
          ".",
          $.dialect_type_name,
          optional($.dialect_type_body),
        ),
      ),

    // Dialect namespace: identifier (e.g., hal, vm, torch, flow)
    dialect_namespace: ($) => /[a-zA-Z_][a-zA-Z0-9_]*/,

    // Dialect type name: can contain dots and underscores (e.g., buffer_view, dispatch.tensor)
    dialect_type_name: ($) => /[a-zA-Z_][a-zA-Z0-9_.]*/,

    // Dialect type body: balanced angle brackets with arbitrary content
    // This handles nested types and dialect-specific syntax
    dialect_type_body: ($) =>
      seq("<", repeat($._dialect_type_body_element), ">"),

    // Elements inside dialect type body
    // Can be nested bodies, types, or other tokens
    _dialect_type_body_element: ($) =>
      choice(
        $.dialect_type_body, // Nested <...>
        $.type, // Embedded types
        $.attribute, // Embedded attributes
        $._dialect_type_body_token, // Other content
      ),

    // Tokens that can appear in dialect type body (excluding < and >)
    // Split on whitespace, angle brackets, and common delimiters to allow types to be recognized
    _dialect_type_body_token: ($) =>
      token(
        prec(
          -2,
          choice(
            // Punctuation and operators (single chars)
            /[,:\[\]()=]/,
            // Keywords and identifiers (stop before type-starting chars and delimiters)
            /[a-zA-Z_][a-zA-Z0-9_]*/,
            // Numbers
            /[0-9]+/,
            // Other non-delimiter sequences (fallback)
            /[^\s<>!#,:\[\]()=a-zA-Z0-9]+/,
          ),
        ),
      ),

    // ==========================================================================
    // Attributes (Phase 5)
    // ==========================================================================

    // attribute ::= attribute_alias | dialect_attribute | builtin_attribute
    attribute: ($) =>
      choice($.attribute_alias, $.dialect_attribute, $.builtin_attribute),

    // ----- Attribute Alias -----
    // attribute-alias ::= '#' alias-name
    // Examples: #sparse, #pipeline_layout
    attribute_alias: ($) =>
      seq("#", alias($._attribute_alias_name, $.attribute_alias_name)),

    _attribute_alias_name: ($) => /[a-zA-Z_][a-zA-Z0-9_]*/,

    // ----- Dialect Attribute -----
    // dialect-attribute ::= '#' dialect-namespace '.' attr-name ('<' attr-body '>')?
    // Examples: #hal.pipeline.layout<...>, #hal.pipeline.binding<storage_buffer>
    dialect_attribute: ($) =>
      prec.left(
        seq(
          "#",
          $.dialect_namespace,
          ".",
          $.dialect_attr_name,
          optional($.dialect_attr_body),
        ),
      ),

    dialect_attr_name: ($) => /[a-zA-Z_][a-zA-Z0-9_.]*/,

    // Dialect attribute body: balanced angle brackets with arbitrary content
    dialect_attr_body: ($) =>
      seq("<", repeat($._dialect_attr_body_element), ">"),

    _dialect_attr_body_element: ($) =>
      choice(
        $.dialect_attr_body, // Nested <...>
        $.dictionary_attribute, // Nested {...}
        $.array_attribute, // Nested [...]
        $.type, // Embedded types
        $.attribute, // Nested attributes
        $.symbol_ref_id, // @references
        $.value_id, // %values
        $._dialect_attr_body_token, // Other content
      ),

    _dialect_attr_body_token: ($) =>
      token(
        prec(
          -2,
          choice(
            // Punctuation and operators
            /[,:\[\]()=]/,
            // Keywords and identifiers
            /[a-zA-Z_][a-zA-Z0-9_]*/,
            // Numbers (including negative)
            /-?[0-9]+/,
            // Float-like numbers
            /-?[0-9]+\.[0-9]*/,
            // Other
            /[^\s<>!#{}\[\]()@%,a-zA-Z0-9]+/,
          ),
        ),
      ),

    // ----- Builtin Attributes -----
    builtin_attribute: ($) =>
      choice($.dense_attribute, $.affine_map, $.affine_set),

    // ----- Dense Attribute -----
    // dense<...> : type
    // Examples: dense<1.0> : tensor<f32>, dense<[[1,2],[3,4]]> : tensor<2x2xi32>
    dense_attribute: ($) => seq("dense", "<", optional($._dense_literal), ">"),

    _dense_literal: ($) =>
      choice(
        $.string_literal, // For hex data: dense<"0xABCD...">
        $._tensor_literal_element,
      ),

    // Tensor literal elements: can be nested arrays or primitives
    _tensor_literal_element: ($) =>
      choice($._tensor_literal_array, $._tensor_literal_primitive),

    _tensor_literal_array: ($) =>
      seq(
        "[",
        optional(
          seq(
            $._tensor_literal_element,
            repeat(seq(",", $._tensor_literal_element)),
          ),
        ),
        "]",
      ),

    _tensor_literal_primitive: ($) =>
      choice($.integer_literal, $.float_literal, $.bool_literal),

    // ----- Array Attribute -----
    // array<type: values> or [value, value, ...]
    // Examples: array<i64: 1, 2, 3>, [1, 2, 3]
    array_attribute: ($) =>
      choice(
        // array<type: values>
        seq("array", "<", $.type, optional(seq(":", $._array_elements)), ">"),
        // Simple array literal [...]
        seq("[", optional($._array_elements), "]"),
      ),

    _array_elements: ($) =>
      seq($._attribute_value, repeat(seq(",", $._attribute_value))),

    // ----- Dictionary Attribute -----
    // { key = value, ... }
    // Examples: {key = "value"}, {sym_name = "func", function_type = ...}
    dictionary_attribute: ($) =>
      seq(
        "{",
        optional(seq($.attribute_entry, repeat(seq(",", $.attribute_entry)))),
        "}",
      ),

    attribute_entry: ($) =>
      seq(
        choice($.bare_id, $.string_literal), // key
        optional(seq("=", $._attribute_value)), // optional value
      ),

    // ----- Attribute Value -----
    // Used in dictionary entries, array elements, etc.
    _attribute_value: ($) =>
      choice(
        $.attribute,
        $.type,
        $.typed_attribute,
        $.array_attribute,
        $.dictionary_attribute,
        $.integer_literal,
        $.float_literal,
        $.string_literal,
        $.bool_literal,
        $.unit_literal,
        $.symbol_ref_id,
      ),

    // Typed attribute: value : type
    // Examples: 42 : i32, 3.14 : f32, "hello" : !llvm.ptr
    typed_attribute: ($) =>
      prec.right(
        1,
        seq(
          choice(
            $.integer_literal,
            $.float_literal,
            $.string_literal,
            $.bool_literal,
          ),
          ":",
          $.type,
        ),
      ),

    // ----- Affine Map -----
    // affine_map<(d0, d1) -> (d0 + d1)>
    // We capture the structure but treat the body as opaque for now
    affine_map: ($) => seq("affine_map", "<", $._affine_map_body, ">"),

    _affine_map_body: ($) =>
      seq(
        "(",
        optional($._affine_dims),
        ")",
        optional(seq("[", optional($._affine_dims), "]")),
        "->",
        "(",
        optional($._affine_expr_list),
        ")",
      ),

    _affine_dims: ($) => seq($._affine_dim, repeat(seq(",", $._affine_dim))),

    _affine_dim: ($) => /[a-zA-Z_][a-zA-Z0-9_]*/,

    _affine_expr_list: ($) =>
      seq($._affine_expr, repeat(seq(",", $._affine_expr))),

    // Simplified affine expression - captures tokens without full parsing
    _affine_expr: ($) => repeat1($._affine_token),

    _affine_token: ($) =>
      token(
        choice(
          /[a-zA-Z_][a-zA-Z0-9_]*/, // Variables
          /[0-9]+/, // Numbers
          /[-+*]/, // Operators
          "floordiv",
          "ceildiv",
          "mod",
        ),
      ),

    // ----- Affine Set -----
    // affine_set<(d0) : (d0 >= 0)>
    affine_set: ($) => seq("affine_set", "<", $._affine_set_body, ">"),

    _affine_set_body: ($) =>
      seq(
        "(",
        optional($._affine_dims),
        ")",
        optional(seq("[", optional($._affine_dims), "]")),
        ":",
        "(",
        optional($._affine_constraints),
        ")",
      ),

    _affine_constraints: ($) =>
      seq($._affine_constraint, repeat(seq(",", $._affine_constraint))),

    _affine_constraint: ($) => repeat1($._affine_constraint_token),

    _affine_constraint_token: ($) =>
      token(
        choice(
          /[a-zA-Z_][a-zA-Z0-9_]*/,
          /[0-9]+/,
          /[-+*]/,
          ">=",
          "<=",
          "==",
          "floordiv",
          "ceildiv",
          "mod",
        ),
      ),

    // ==========================================================================
    // Operations (Phase 6)
    // ==========================================================================

    // operation ::= op-result-list? generic-operation | custom-operation
    // For now we focus on generic operations; custom operations will be added later
    operation: ($) =>
      seq(
        optional($.op_result_list),
        choice($.generic_operation, $.custom_operation),
        optional($.trailing_location),
      ),

    // ----- Operation Results -----
    // op-result-list ::= op-result (',' op-result)* '='
    // op-result ::= value-id (':' integer-literal)?
    op_result_list: ($) => seq($.op_result, repeat(seq(",", $.op_result)), "="),

    op_result: ($) => seq($.value_id, optional(seq(":", $.integer_literal))),

    // ----- Generic Operation -----
    // generic-operation ::= string-literal '(' value-use-list? ')' successor-list?
    //                       region-list? dictionary-attribute? ':' function-type
    generic_operation: ($) =>
      seq(
        $.string_literal, // Operation name like "arith.addi"
        "(",
        optional($.value_use_list),
        ")",
        optional($.successor_list),
        optional($.region_list),
        optional($.dictionary_attribute),
        ":",
        $.function_type,
      ),

    // ----- Custom Operation -----
    // custom-operation ::= bare-id custom-operation-body
    // Custom operations have dialect-specific syntax; we parse them permissively
    // Use prec.left with high precedence to prefer consuming more tokens (greedy matching)
    custom_operation: ($) =>
      prec.left(
        10,
        seq(
          $.bare_id, // Operation name like "arith.addi" or "func.return"
          optional($._custom_operation_body),
        ),
      ),

    // Custom operation body - permissive parsing of operands, attributes, regions, types
    // The body continues until we hit something that can't be part of this operation
    // Use prec.right to prefer extending the body rather than starting a new operation
    // Use prec.left with high precedence to prefer consuming more tokens (shift over reduce)
    _custom_operation_body: ($) =>
      prec.left(100, repeat1($._custom_operation_element)),

    _custom_operation_element: ($) =>
      choice(
        $.func_arg_list, // (%arg : type, ...) - function arguments with types
        $.value_use_list_parens, // (%a, %b) - operands in parentheses
        $.successor_list, // [^bb0, ^bb1]
        $.region_list, // ({ ... }) - multiple regions in parens
        $.region, // { ... } - bare single region
        $.dictionary_attribute, // {attr = value}
        $._type_annotation, // : type or : (types) -> types
        $._arrow_return, // -> type or -> (types) - function return types
        $._custom_op_assignment, // = value - assignment syntax
        $.attribute, // #attr
        $.symbol_ref_id, // @symbol
        $._successor_with_args, // ^bb(%args) - successor with values
        prec(-2, $.block_id), // ^bb - bare successor ref (lower precedence than _successor_with_args)
        $.operand_value, // %x - bare operand (external scanner ensures not followed by '=')
        ",", // comma separator (between bare operands, types, etc.)
        prec(1, $.type), // bare type (higher precedence than bare_id to prefer types like tensor<...>)
        prec(2, $.integer_literal), // Literal values - higher precedence to continue operation
        prec(2, $.float_literal),
        prec(2, $.string_literal),
        prec(2, $.bool_literal),
        $._custom_op_keyword, // to, step, iter_args, etc.
      ),

    // Successor with arguments: ^bb(%val1, %val2)
    // This is different from block label which has types: ^bb(%arg: type)
    // Use very low dynamic precedence so block labels with args win
    _successor_with_args: ($) =>
      prec.dynamic(-5, seq($.block_id, "(", optional($.value_use_list), ")")),

    // Operand value - a value_id that's NOT followed by = (which would make it a result)
    // Using negative lookahead via prec.dynamic
    _operand_value: ($) => prec.dynamic(2, $.value_id),

    // Common keywords in custom operations
    _custom_op_keyword: ($) =>
      token(
        prec(
          -1,
          choice(
            "to",
            "step",
            "iter_args",
            "init",
            "into",
            "outs",
            "ins",
            "from",
            "in",
            "else",
            "then",
            "do",
          ),
        ),
      ),

    // Arrow return type for custom operations: -> type or -> (types)
    // Used in function signatures like: func.func @name() -> i32
    _arrow_return: ($) =>
      prec.right(seq("->", choice($._type_list_parens, $.type))),

    // Assignment in custom operations: = value
    // Used in global definitions like: util.global @name = dense<0> : tensor<f32>
    _custom_op_assignment: ($) => seq("=", $._attribute_value),

    // Type annotation for operations: : type or : (types) -> types
    // Higher precedence to prefer this over standalone type in custom op body
    _type_annotation: ($) =>
      prec.right(2, seq(":", choice($.function_type, $.type))),

    // ----- Value Use List -----
    // value-use-list ::= value-use (',' value-use)*
    // value-use ::= value-id
    value_use_list: ($) => seq($.value_id, repeat(seq(",", $.value_id))),

    // Value use list in parentheses (for custom operations)
    value_use_list_parens: ($) => seq("(", optional($.value_use_list), ")"),

    // Function argument list: (%arg : type, ...) - like block_arg_list but reusable
    // Used in function signatures like func.func @name(%arg : i32) -> i32
    func_arg_list: ($) =>
      seq("(", optional(seq($.func_arg, repeat(seq(",", $.func_arg)))), ")"),

    func_arg: ($) => seq($.value_id, ":", $.type),

    // ----- Successor List -----
    // successor-list ::= '[' successor (',' successor)* ']'
    // successor ::= block-id (':' block-arg-list)?
    successor_list: ($) =>
      seq("[", $.successor, repeat(seq(",", $.successor)), "]"),

    successor: ($) =>
      seq($.block_id, optional(seq("(", optional($.value_use_list), ")"))),

    // ----- Region List -----
    // region-list ::= '(' region (',' region)* ')'
    region_list: ($) => seq("(", $.region, repeat(seq(",", $.region)), ")"),

    // ----- Region -----
    // region ::= '{' block* '}'
    // A region contains blocks. The first block may be unlabeled (entry block).
    region: ($) => seq("{", repeat($._region_body), "}"),

    // Region body can be operations (entry block) or labeled blocks
    // Block has higher precedence to prefer block interpretation when we see ^
    _region_body: ($) => choice(prec(1, $.block), $.operation),

    // ----- Block -----
    // block ::= block-label operation*
    // block-label ::= block-id block-arg-list? ':'
    // Use prec.dynamic to prefer block interpretation when we see ^id followed by : or (
    // Use prec.left so block consumes as many operations as possible
    block: ($) =>
      prec.left(prec.dynamic(10, seq($.block_label, repeat($.operation)))),

    block_label: ($) => seq($.block_id, optional($.block_arg_list), ":"),

    // block-arg-list ::= '(' block-arg (',' block-arg)* ')'
    // block-arg ::= value-id ':' type
    block_arg_list: ($) =>
      seq("(", $.block_arg, repeat(seq(",", $.block_arg)), ")"),

    block_arg: ($) => seq($.value_id, ":", $.type),

    // ----- Trailing Location -----
    // trailing-location ::= 'loc' '(' location ')'
    // We keep location parsing simple for now
    trailing_location: ($) => seq("loc", "(", $._location_body, ")"),

    _location_body: ($) =>
      choice(
        "unknown",
        $.string_literal,
        $._fused_location,
        $._callsite_location,
        $._name_location,
        $._file_line_col_location,
      ),

    _fused_location: ($) =>
      seq(
        "fused",
        optional(seq("<", $.attribute, ">")),
        "[",
        optional(seq($._location_body, repeat(seq(",", $._location_body)))),
        "]",
      ),

    _callsite_location: ($) =>
      seq("callsite", "(", $._location_body, "at", $._location_body, ")"),

    _name_location: ($) => seq($.string_literal, "(", $._location_body, ")"),

    _file_line_col_location: ($) =>
      seq($.string_literal, ":", $.integer_literal, ":", $.integer_literal),

    // ==========================================================================
    // Top-level (Phase 6)
    // ==========================================================================

    // Top-level is operations
    // For testing standalone items (types, attributes, etc.), wrap them in test operations
    _toplevel: ($) => $.operation,
  },
});
