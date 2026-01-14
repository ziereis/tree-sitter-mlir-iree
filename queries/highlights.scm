; Tree-sitter MLIR syntax highlighting
; Phase 1: Lexical primitives
; Phase 2: Scalar types
; Phase 3: Container types
; Phase 4: Dialect types
; Phase 5: Attributes

; Comments
(comment) @comment

; Literals
(integer_literal) @number
(float_literal) @number.float
(string_literal) @string
(bool_literal) @constant.builtin

; Identifiers
(value_id) @variable
(symbol_ref_id) @function
(block_id) @label
(bare_id) @variable

; Scalar Types (Phase 2)
(integer_type) @type.builtin
(float_type) @type.builtin
(index_type) @type.builtin
(none_type) @type.builtin

; Container Types (Phase 3)
; Type keywords
(tensor_type "tensor" @type.builtin)
(memref_type "memref" @type.builtin)
(vector_type "vector" @type.builtin)
(tuple_type "tuple" @type.builtin)
(complex_type "complex" @type.builtin)

; Strided layout keyword
(strided_layout "strided" @keyword)
(strided_layout "offset" @keyword)

; Function type arrow
(function_type "->" @punctuation.delimiter)

; Dimension values
(dimension) @number

; Punctuation for container types
(tensor_type "<" @punctuation.bracket)
(tensor_type ">" @punctuation.bracket)
(memref_type "<" @punctuation.bracket)
(memref_type ">" @punctuation.bracket)
(vector_type "<" @punctuation.bracket)
(vector_type ">" @punctuation.bracket)
(tuple_type "<" @punctuation.bracket)
(tuple_type ">" @punctuation.bracket)
(complex_type "<" @punctuation.bracket)
(complex_type ">" @punctuation.bracket)

; Dialect Types (Phase 4)
; Type alias (the ! and name)
(type_alias "!" @punctuation.special)
(type_alias_name) @type

; Dialect type components
(dialect_type "!" @punctuation.special)
(dialect_type "." @punctuation.delimiter)
(dialect_namespace) @module
(dialect_type_name) @type

; Dialect type body punctuation
(dialect_type_body "<" @punctuation.bracket)
(dialect_type_body ">" @punctuation.bracket)

; Attributes (Phase 5)
; Attribute alias
(attribute_alias "#" @punctuation.special)
(attribute_alias_name) @attribute

; Dialect attribute
(dialect_attribute "#" @punctuation.special)
(dialect_attribute "." @punctuation.delimiter)
(dialect_attr_name) @attribute

; Dialect attribute body punctuation
(dialect_attr_body "<" @punctuation.bracket)
(dialect_attr_body ">" @punctuation.bracket)

; Builtin attributes
(dense_attribute "dense" @keyword)
(affine_map "affine_map" @keyword)
(affine_set "affine_set" @keyword)

; Array attribute
(array_attribute "array" @keyword)
(array_attribute "[" @punctuation.bracket)
(array_attribute "]" @punctuation.bracket)

; Dictionary attribute
(dictionary_attribute "{" @punctuation.bracket)
(dictionary_attribute "}" @punctuation.bracket)
(attribute_entry "=" @operator)

; Typed attribute
(typed_attribute ":" @punctuation.delimiter)

; Operations (Phase 6)
; Generic operation - the quoted operation name
(generic_operation (string_literal) @function)

; Custom operation - the bare_id is the operation name
(custom_operation (bare_id) @function)

; Operation results
(op_result (value_id) @variable.definition)
(op_result_list "=" @operator)

; Regions
(region "{" @punctuation.bracket)
(region "}" @punctuation.bracket)

; Blocks
(block_label (block_id) @label)
(block_label (block_arg_list "(" @punctuation.bracket))
(block_label (block_arg_list ")" @punctuation.bracket))
(block_label ":" @punctuation.delimiter)
(block_arg (value_id) @variable.definition)

; Successors
(successor (block_id) @label)
(successor_list "[" @punctuation.bracket)
(successor_list "]" @punctuation.bracket)

; Value use list
(value_use_list_parens "(" @punctuation.bracket)
(value_use_list_parens ")" @punctuation.bracket)

; Trailing location
(trailing_location "loc" @keyword)
(trailing_location "(" @punctuation.bracket)
(trailing_location ")" @punctuation.bracket)
