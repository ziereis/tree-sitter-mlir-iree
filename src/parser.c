#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#ifdef _MSC_VER
#pragma optimize("", off)
#elif defined(__clang__)
#pragma clang optimize off
#elif defined(__GNUC__)
#pragma GCC optimize ("O0")
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 719
#define LARGE_STATE_COUNT 2
#define SYMBOL_COUNT 172
#define ALIAS_COUNT 0
#define TOKEN_COUNT 61
#define EXTERNAL_TOKEN_COUNT 0
#define FIELD_COUNT 0
#define MAX_ALIAS_SEQUENCE_LENGTH 11
#define PRODUCTION_ID_COUNT 1

enum ts_symbol_identifiers {
  sym_comment = 1,
  sym_bare_id = 2,
  sym__suffix_id = 3,
  anon_sym_PERCENT = 4,
  aux_sym_value_id_token1 = 5,
  anon_sym_AT = 6,
  anon_sym_COLON_COLON = 7,
  anon_sym_CARET = 8,
  sym_integer_literal = 9,
  sym_float_literal = 10,
  sym_string_literal = 11,
  anon_sym_true = 12,
  anon_sym_false = 13,
  sym_unit_literal = 14,
  sym_integer_type = 15,
  sym_float_type = 16,
  sym_index_type = 17,
  sym_none_type = 18,
  sym__static_dim = 19,
  anon_sym_QMARK = 20,
  anon_sym_x = 21,
  anon_sym_STAR = 22,
  anon_sym_tensor = 23,
  anon_sym_LT = 24,
  anon_sym_COMMA = 25,
  anon_sym_GT = 26,
  anon_sym_memref = 27,
  anon_sym_strided = 28,
  anon_sym_LBRACK = 29,
  anon_sym_RBRACK = 30,
  anon_sym_offset = 31,
  anon_sym_COLON = 32,
  anon_sym_vector = 33,
  anon_sym_DASH_GT = 34,
  anon_sym_LPAREN = 35,
  anon_sym_RPAREN = 36,
  anon_sym_tuple = 37,
  anon_sym_complex = 38,
  anon_sym_BANG = 39,
  aux_sym__type_alias_name_token1 = 40,
  anon_sym_DOT = 41,
  aux_sym_dialect_type_name_token1 = 42,
  sym__dialect_type_body_token = 43,
  anon_sym_POUND = 44,
  sym__dialect_attr_body_token = 45,
  anon_sym_dense = 46,
  anon_sym_array = 47,
  anon_sym_LBRACE = 48,
  anon_sym_RBRACE = 49,
  anon_sym_EQ = 50,
  anon_sym_affine_map = 51,
  sym__affine_token = 52,
  anon_sym_affine_set = 53,
  sym__affine_constraint_token = 54,
  sym__custom_op_keyword = 55,
  anon_sym_loc = 56,
  anon_sym_unknown = 57,
  anon_sym_fused = 58,
  anon_sym_callsite = 59,
  anon_sym_at = 60,
  sym_source_file = 61,
  sym_value_id = 62,
  sym_symbol_ref_id = 63,
  sym_block_id = 64,
  sym_bool_literal = 65,
  sym_type = 66,
  sym_builtin_type = 67,
  sym__dynamic_dim = 68,
  sym_dimension = 69,
  aux_sym__ranked_dim_list = 70,
  sym__unranked_dim_list = 71,
  sym__dim_list = 72,
  sym_tensor_type = 73,
  sym__tensor_encoding = 74,
  sym_memref_type = 75,
  sym__layout_spec = 76,
  sym_strided_layout = 77,
  sym__stride_elem = 78,
  sym__offset_value = 79,
  sym__memory_space = 80,
  sym_vector_type = 81,
  sym__scalable_dim = 82,
  sym__vector_dim = 83,
  aux_sym__vector_dim_list = 84,
  sym_function_type = 85,
  sym__type_list = 86,
  sym__type_list_parens = 87,
  sym_tuple_type = 88,
  sym_complex_type = 89,
  sym_type_alias = 90,
  sym__type_alias_name = 91,
  sym_dialect_type = 92,
  sym_dialect_namespace = 93,
  sym_dialect_type_name = 94,
  sym_dialect_type_body = 95,
  sym__dialect_type_body_element = 96,
  sym_attribute = 97,
  sym_attribute_alias = 98,
  sym__attribute_alias_name = 99,
  sym_dialect_attribute = 100,
  sym_dialect_attr_name = 101,
  sym_dialect_attr_body = 102,
  sym__dialect_attr_body_element = 103,
  sym_builtin_attribute = 104,
  sym_dense_attribute = 105,
  sym__dense_literal = 106,
  sym__tensor_literal_element = 107,
  sym__tensor_literal_array = 108,
  sym__tensor_literal_primitive = 109,
  sym_array_attribute = 110,
  sym__array_elements = 111,
  sym_dictionary_attribute = 112,
  sym_attribute_entry = 113,
  sym__attribute_value = 114,
  sym_typed_attribute = 115,
  sym_affine_map = 116,
  sym__affine_map_body = 117,
  sym__affine_dims = 118,
  sym__affine_dim = 119,
  sym__affine_expr_list = 120,
  aux_sym__affine_expr = 121,
  sym_affine_set = 122,
  sym__affine_set_body = 123,
  sym__affine_constraints = 124,
  aux_sym__affine_constraint = 125,
  sym_operation = 126,
  sym_op_result_list = 127,
  sym_op_result = 128,
  sym_generic_operation = 129,
  sym_custom_operation = 130,
  aux_sym__custom_operation_body = 131,
  sym__custom_operation_element = 132,
  sym__successor_with_args = 133,
  sym__type_annotation = 134,
  sym_value_use_list = 135,
  sym_value_use_list_parens = 136,
  sym_successor_list = 137,
  sym_successor = 138,
  sym_region_list = 139,
  sym_region = 140,
  sym__region_body = 141,
  sym_block = 142,
  sym_block_label = 143,
  sym_block_arg_list = 144,
  sym_block_arg = 145,
  sym_trailing_location = 146,
  sym__location_body = 147,
  sym__fused_location = 148,
  sym__callsite_location = 149,
  sym__name_location = 150,
  sym__file_line_col_location = 151,
  sym__toplevel = 152,
  aux_sym_source_file_repeat1 = 153,
  aux_sym_strided_layout_repeat1 = 154,
  aux_sym__type_list_repeat1 = 155,
  aux_sym_dialect_type_body_repeat1 = 156,
  aux_sym_dialect_attr_body_repeat1 = 157,
  aux_sym__tensor_literal_array_repeat1 = 158,
  aux_sym__array_elements_repeat1 = 159,
  aux_sym_dictionary_attribute_repeat1 = 160,
  aux_sym__affine_dims_repeat1 = 161,
  aux_sym__affine_expr_list_repeat1 = 162,
  aux_sym__affine_constraints_repeat1 = 163,
  aux_sym_op_result_list_repeat1 = 164,
  aux_sym_value_use_list_repeat1 = 165,
  aux_sym_successor_list_repeat1 = 166,
  aux_sym_region_list_repeat1 = 167,
  aux_sym_region_repeat1 = 168,
  aux_sym_block_repeat1 = 169,
  aux_sym_block_arg_list_repeat1 = 170,
  aux_sym__fused_location_repeat1 = 171,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [sym_comment] = "comment",
  [sym_bare_id] = "bare_id",
  [sym__suffix_id] = "_suffix_id",
  [anon_sym_PERCENT] = "%",
  [aux_sym_value_id_token1] = "value_id_token1",
  [anon_sym_AT] = "@",
  [anon_sym_COLON_COLON] = "::",
  [anon_sym_CARET] = "^",
  [sym_integer_literal] = "integer_literal",
  [sym_float_literal] = "float_literal",
  [sym_string_literal] = "string_literal",
  [anon_sym_true] = "true",
  [anon_sym_false] = "false",
  [sym_unit_literal] = "unit_literal",
  [sym_integer_type] = "integer_type",
  [sym_float_type] = "float_type",
  [sym_index_type] = "index_type",
  [sym_none_type] = "none_type",
  [sym__static_dim] = "_static_dim",
  [anon_sym_QMARK] = "\?",
  [anon_sym_x] = "x",
  [anon_sym_STAR] = "*",
  [anon_sym_tensor] = "tensor",
  [anon_sym_LT] = "<",
  [anon_sym_COMMA] = ",",
  [anon_sym_GT] = ">",
  [anon_sym_memref] = "memref",
  [anon_sym_strided] = "strided",
  [anon_sym_LBRACK] = "[",
  [anon_sym_RBRACK] = "]",
  [anon_sym_offset] = "offset",
  [anon_sym_COLON] = ":",
  [anon_sym_vector] = "vector",
  [anon_sym_DASH_GT] = "->",
  [anon_sym_LPAREN] = "(",
  [anon_sym_RPAREN] = ")",
  [anon_sym_tuple] = "tuple",
  [anon_sym_complex] = "complex",
  [anon_sym_BANG] = "!",
  [aux_sym__type_alias_name_token1] = "_type_alias_name_token1",
  [anon_sym_DOT] = ".",
  [aux_sym_dialect_type_name_token1] = "dialect_type_name_token1",
  [sym__dialect_type_body_token] = "_dialect_type_body_token",
  [anon_sym_POUND] = "#",
  [sym__dialect_attr_body_token] = "_dialect_attr_body_token",
  [anon_sym_dense] = "dense",
  [anon_sym_array] = "array",
  [anon_sym_LBRACE] = "{",
  [anon_sym_RBRACE] = "}",
  [anon_sym_EQ] = "=",
  [anon_sym_affine_map] = "affine_map",
  [sym__affine_token] = "_affine_token",
  [anon_sym_affine_set] = "affine_set",
  [sym__affine_constraint_token] = "_affine_constraint_token",
  [sym__custom_op_keyword] = "_custom_op_keyword",
  [anon_sym_loc] = "loc",
  [anon_sym_unknown] = "unknown",
  [anon_sym_fused] = "fused",
  [anon_sym_callsite] = "callsite",
  [anon_sym_at] = "at",
  [sym_source_file] = "source_file",
  [sym_value_id] = "value_id",
  [sym_symbol_ref_id] = "symbol_ref_id",
  [sym_block_id] = "block_id",
  [sym_bool_literal] = "bool_literal",
  [sym_type] = "type",
  [sym_builtin_type] = "builtin_type",
  [sym__dynamic_dim] = "_dynamic_dim",
  [sym_dimension] = "dimension",
  [aux_sym__ranked_dim_list] = "_ranked_dim_list",
  [sym__unranked_dim_list] = "_unranked_dim_list",
  [sym__dim_list] = "_dim_list",
  [sym_tensor_type] = "tensor_type",
  [sym__tensor_encoding] = "_tensor_encoding",
  [sym_memref_type] = "memref_type",
  [sym__layout_spec] = "_layout_spec",
  [sym_strided_layout] = "strided_layout",
  [sym__stride_elem] = "_stride_elem",
  [sym__offset_value] = "_offset_value",
  [sym__memory_space] = "_memory_space",
  [sym_vector_type] = "vector_type",
  [sym__scalable_dim] = "_scalable_dim",
  [sym__vector_dim] = "_vector_dim",
  [aux_sym__vector_dim_list] = "_vector_dim_list",
  [sym_function_type] = "function_type",
  [sym__type_list] = "_type_list",
  [sym__type_list_parens] = "_type_list_parens",
  [sym_tuple_type] = "tuple_type",
  [sym_complex_type] = "complex_type",
  [sym_type_alias] = "type_alias",
  [sym__type_alias_name] = "type_alias_name",
  [sym_dialect_type] = "dialect_type",
  [sym_dialect_namespace] = "dialect_namespace",
  [sym_dialect_type_name] = "dialect_type_name",
  [sym_dialect_type_body] = "dialect_type_body",
  [sym__dialect_type_body_element] = "_dialect_type_body_element",
  [sym_attribute] = "attribute",
  [sym_attribute_alias] = "attribute_alias",
  [sym__attribute_alias_name] = "attribute_alias_name",
  [sym_dialect_attribute] = "dialect_attribute",
  [sym_dialect_attr_name] = "dialect_attr_name",
  [sym_dialect_attr_body] = "dialect_attr_body",
  [sym__dialect_attr_body_element] = "_dialect_attr_body_element",
  [sym_builtin_attribute] = "builtin_attribute",
  [sym_dense_attribute] = "dense_attribute",
  [sym__dense_literal] = "_dense_literal",
  [sym__tensor_literal_element] = "_tensor_literal_element",
  [sym__tensor_literal_array] = "_tensor_literal_array",
  [sym__tensor_literal_primitive] = "_tensor_literal_primitive",
  [sym_array_attribute] = "array_attribute",
  [sym__array_elements] = "_array_elements",
  [sym_dictionary_attribute] = "dictionary_attribute",
  [sym_attribute_entry] = "attribute_entry",
  [sym__attribute_value] = "_attribute_value",
  [sym_typed_attribute] = "typed_attribute",
  [sym_affine_map] = "affine_map",
  [sym__affine_map_body] = "_affine_map_body",
  [sym__affine_dims] = "_affine_dims",
  [sym__affine_dim] = "_affine_dim",
  [sym__affine_expr_list] = "_affine_expr_list",
  [aux_sym__affine_expr] = "_affine_expr",
  [sym_affine_set] = "affine_set",
  [sym__affine_set_body] = "_affine_set_body",
  [sym__affine_constraints] = "_affine_constraints",
  [aux_sym__affine_constraint] = "_affine_constraint",
  [sym_operation] = "operation",
  [sym_op_result_list] = "op_result_list",
  [sym_op_result] = "op_result",
  [sym_generic_operation] = "generic_operation",
  [sym_custom_operation] = "custom_operation",
  [aux_sym__custom_operation_body] = "_custom_operation_body",
  [sym__custom_operation_element] = "_custom_operation_element",
  [sym__successor_with_args] = "_successor_with_args",
  [sym__type_annotation] = "_type_annotation",
  [sym_value_use_list] = "value_use_list",
  [sym_value_use_list_parens] = "value_use_list_parens",
  [sym_successor_list] = "successor_list",
  [sym_successor] = "successor",
  [sym_region_list] = "region_list",
  [sym_region] = "region",
  [sym__region_body] = "_region_body",
  [sym_block] = "block",
  [sym_block_label] = "block_label",
  [sym_block_arg_list] = "block_arg_list",
  [sym_block_arg] = "block_arg",
  [sym_trailing_location] = "trailing_location",
  [sym__location_body] = "_location_body",
  [sym__fused_location] = "_fused_location",
  [sym__callsite_location] = "_callsite_location",
  [sym__name_location] = "_name_location",
  [sym__file_line_col_location] = "_file_line_col_location",
  [sym__toplevel] = "_toplevel",
  [aux_sym_source_file_repeat1] = "source_file_repeat1",
  [aux_sym_strided_layout_repeat1] = "strided_layout_repeat1",
  [aux_sym__type_list_repeat1] = "_type_list_repeat1",
  [aux_sym_dialect_type_body_repeat1] = "dialect_type_body_repeat1",
  [aux_sym_dialect_attr_body_repeat1] = "dialect_attr_body_repeat1",
  [aux_sym__tensor_literal_array_repeat1] = "_tensor_literal_array_repeat1",
  [aux_sym__array_elements_repeat1] = "_array_elements_repeat1",
  [aux_sym_dictionary_attribute_repeat1] = "dictionary_attribute_repeat1",
  [aux_sym__affine_dims_repeat1] = "_affine_dims_repeat1",
  [aux_sym__affine_expr_list_repeat1] = "_affine_expr_list_repeat1",
  [aux_sym__affine_constraints_repeat1] = "_affine_constraints_repeat1",
  [aux_sym_op_result_list_repeat1] = "op_result_list_repeat1",
  [aux_sym_value_use_list_repeat1] = "value_use_list_repeat1",
  [aux_sym_successor_list_repeat1] = "successor_list_repeat1",
  [aux_sym_region_list_repeat1] = "region_list_repeat1",
  [aux_sym_region_repeat1] = "region_repeat1",
  [aux_sym_block_repeat1] = "block_repeat1",
  [aux_sym_block_arg_list_repeat1] = "block_arg_list_repeat1",
  [aux_sym__fused_location_repeat1] = "_fused_location_repeat1",
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [sym_comment] = sym_comment,
  [sym_bare_id] = sym_bare_id,
  [sym__suffix_id] = sym__suffix_id,
  [anon_sym_PERCENT] = anon_sym_PERCENT,
  [aux_sym_value_id_token1] = aux_sym_value_id_token1,
  [anon_sym_AT] = anon_sym_AT,
  [anon_sym_COLON_COLON] = anon_sym_COLON_COLON,
  [anon_sym_CARET] = anon_sym_CARET,
  [sym_integer_literal] = sym_integer_literal,
  [sym_float_literal] = sym_float_literal,
  [sym_string_literal] = sym_string_literal,
  [anon_sym_true] = anon_sym_true,
  [anon_sym_false] = anon_sym_false,
  [sym_unit_literal] = sym_unit_literal,
  [sym_integer_type] = sym_integer_type,
  [sym_float_type] = sym_float_type,
  [sym_index_type] = sym_index_type,
  [sym_none_type] = sym_none_type,
  [sym__static_dim] = sym__static_dim,
  [anon_sym_QMARK] = anon_sym_QMARK,
  [anon_sym_x] = anon_sym_x,
  [anon_sym_STAR] = anon_sym_STAR,
  [anon_sym_tensor] = anon_sym_tensor,
  [anon_sym_LT] = anon_sym_LT,
  [anon_sym_COMMA] = anon_sym_COMMA,
  [anon_sym_GT] = anon_sym_GT,
  [anon_sym_memref] = anon_sym_memref,
  [anon_sym_strided] = anon_sym_strided,
  [anon_sym_LBRACK] = anon_sym_LBRACK,
  [anon_sym_RBRACK] = anon_sym_RBRACK,
  [anon_sym_offset] = anon_sym_offset,
  [anon_sym_COLON] = anon_sym_COLON,
  [anon_sym_vector] = anon_sym_vector,
  [anon_sym_DASH_GT] = anon_sym_DASH_GT,
  [anon_sym_LPAREN] = anon_sym_LPAREN,
  [anon_sym_RPAREN] = anon_sym_RPAREN,
  [anon_sym_tuple] = anon_sym_tuple,
  [anon_sym_complex] = anon_sym_complex,
  [anon_sym_BANG] = anon_sym_BANG,
  [aux_sym__type_alias_name_token1] = aux_sym__type_alias_name_token1,
  [anon_sym_DOT] = anon_sym_DOT,
  [aux_sym_dialect_type_name_token1] = aux_sym_dialect_type_name_token1,
  [sym__dialect_type_body_token] = sym__dialect_type_body_token,
  [anon_sym_POUND] = anon_sym_POUND,
  [sym__dialect_attr_body_token] = sym__dialect_attr_body_token,
  [anon_sym_dense] = anon_sym_dense,
  [anon_sym_array] = anon_sym_array,
  [anon_sym_LBRACE] = anon_sym_LBRACE,
  [anon_sym_RBRACE] = anon_sym_RBRACE,
  [anon_sym_EQ] = anon_sym_EQ,
  [anon_sym_affine_map] = anon_sym_affine_map,
  [sym__affine_token] = sym__affine_token,
  [anon_sym_affine_set] = anon_sym_affine_set,
  [sym__affine_constraint_token] = sym__affine_constraint_token,
  [sym__custom_op_keyword] = sym__custom_op_keyword,
  [anon_sym_loc] = anon_sym_loc,
  [anon_sym_unknown] = anon_sym_unknown,
  [anon_sym_fused] = anon_sym_fused,
  [anon_sym_callsite] = anon_sym_callsite,
  [anon_sym_at] = anon_sym_at,
  [sym_source_file] = sym_source_file,
  [sym_value_id] = sym_value_id,
  [sym_symbol_ref_id] = sym_symbol_ref_id,
  [sym_block_id] = sym_block_id,
  [sym_bool_literal] = sym_bool_literal,
  [sym_type] = sym_type,
  [sym_builtin_type] = sym_builtin_type,
  [sym__dynamic_dim] = sym__dynamic_dim,
  [sym_dimension] = sym_dimension,
  [aux_sym__ranked_dim_list] = aux_sym__ranked_dim_list,
  [sym__unranked_dim_list] = sym__unranked_dim_list,
  [sym__dim_list] = sym__dim_list,
  [sym_tensor_type] = sym_tensor_type,
  [sym__tensor_encoding] = sym__tensor_encoding,
  [sym_memref_type] = sym_memref_type,
  [sym__layout_spec] = sym__layout_spec,
  [sym_strided_layout] = sym_strided_layout,
  [sym__stride_elem] = sym__stride_elem,
  [sym__offset_value] = sym__offset_value,
  [sym__memory_space] = sym__memory_space,
  [sym_vector_type] = sym_vector_type,
  [sym__scalable_dim] = sym__scalable_dim,
  [sym__vector_dim] = sym__vector_dim,
  [aux_sym__vector_dim_list] = aux_sym__vector_dim_list,
  [sym_function_type] = sym_function_type,
  [sym__type_list] = sym__type_list,
  [sym__type_list_parens] = sym__type_list_parens,
  [sym_tuple_type] = sym_tuple_type,
  [sym_complex_type] = sym_complex_type,
  [sym_type_alias] = sym_type_alias,
  [sym__type_alias_name] = sym__type_alias_name,
  [sym_dialect_type] = sym_dialect_type,
  [sym_dialect_namespace] = sym_dialect_namespace,
  [sym_dialect_type_name] = sym_dialect_type_name,
  [sym_dialect_type_body] = sym_dialect_type_body,
  [sym__dialect_type_body_element] = sym__dialect_type_body_element,
  [sym_attribute] = sym_attribute,
  [sym_attribute_alias] = sym_attribute_alias,
  [sym__attribute_alias_name] = sym__attribute_alias_name,
  [sym_dialect_attribute] = sym_dialect_attribute,
  [sym_dialect_attr_name] = sym_dialect_attr_name,
  [sym_dialect_attr_body] = sym_dialect_attr_body,
  [sym__dialect_attr_body_element] = sym__dialect_attr_body_element,
  [sym_builtin_attribute] = sym_builtin_attribute,
  [sym_dense_attribute] = sym_dense_attribute,
  [sym__dense_literal] = sym__dense_literal,
  [sym__tensor_literal_element] = sym__tensor_literal_element,
  [sym__tensor_literal_array] = sym__tensor_literal_array,
  [sym__tensor_literal_primitive] = sym__tensor_literal_primitive,
  [sym_array_attribute] = sym_array_attribute,
  [sym__array_elements] = sym__array_elements,
  [sym_dictionary_attribute] = sym_dictionary_attribute,
  [sym_attribute_entry] = sym_attribute_entry,
  [sym__attribute_value] = sym__attribute_value,
  [sym_typed_attribute] = sym_typed_attribute,
  [sym_affine_map] = sym_affine_map,
  [sym__affine_map_body] = sym__affine_map_body,
  [sym__affine_dims] = sym__affine_dims,
  [sym__affine_dim] = sym__affine_dim,
  [sym__affine_expr_list] = sym__affine_expr_list,
  [aux_sym__affine_expr] = aux_sym__affine_expr,
  [sym_affine_set] = sym_affine_set,
  [sym__affine_set_body] = sym__affine_set_body,
  [sym__affine_constraints] = sym__affine_constraints,
  [aux_sym__affine_constraint] = aux_sym__affine_constraint,
  [sym_operation] = sym_operation,
  [sym_op_result_list] = sym_op_result_list,
  [sym_op_result] = sym_op_result,
  [sym_generic_operation] = sym_generic_operation,
  [sym_custom_operation] = sym_custom_operation,
  [aux_sym__custom_operation_body] = aux_sym__custom_operation_body,
  [sym__custom_operation_element] = sym__custom_operation_element,
  [sym__successor_with_args] = sym__successor_with_args,
  [sym__type_annotation] = sym__type_annotation,
  [sym_value_use_list] = sym_value_use_list,
  [sym_value_use_list_parens] = sym_value_use_list_parens,
  [sym_successor_list] = sym_successor_list,
  [sym_successor] = sym_successor,
  [sym_region_list] = sym_region_list,
  [sym_region] = sym_region,
  [sym__region_body] = sym__region_body,
  [sym_block] = sym_block,
  [sym_block_label] = sym_block_label,
  [sym_block_arg_list] = sym_block_arg_list,
  [sym_block_arg] = sym_block_arg,
  [sym_trailing_location] = sym_trailing_location,
  [sym__location_body] = sym__location_body,
  [sym__fused_location] = sym__fused_location,
  [sym__callsite_location] = sym__callsite_location,
  [sym__name_location] = sym__name_location,
  [sym__file_line_col_location] = sym__file_line_col_location,
  [sym__toplevel] = sym__toplevel,
  [aux_sym_source_file_repeat1] = aux_sym_source_file_repeat1,
  [aux_sym_strided_layout_repeat1] = aux_sym_strided_layout_repeat1,
  [aux_sym__type_list_repeat1] = aux_sym__type_list_repeat1,
  [aux_sym_dialect_type_body_repeat1] = aux_sym_dialect_type_body_repeat1,
  [aux_sym_dialect_attr_body_repeat1] = aux_sym_dialect_attr_body_repeat1,
  [aux_sym__tensor_literal_array_repeat1] = aux_sym__tensor_literal_array_repeat1,
  [aux_sym__array_elements_repeat1] = aux_sym__array_elements_repeat1,
  [aux_sym_dictionary_attribute_repeat1] = aux_sym_dictionary_attribute_repeat1,
  [aux_sym__affine_dims_repeat1] = aux_sym__affine_dims_repeat1,
  [aux_sym__affine_expr_list_repeat1] = aux_sym__affine_expr_list_repeat1,
  [aux_sym__affine_constraints_repeat1] = aux_sym__affine_constraints_repeat1,
  [aux_sym_op_result_list_repeat1] = aux_sym_op_result_list_repeat1,
  [aux_sym_value_use_list_repeat1] = aux_sym_value_use_list_repeat1,
  [aux_sym_successor_list_repeat1] = aux_sym_successor_list_repeat1,
  [aux_sym_region_list_repeat1] = aux_sym_region_list_repeat1,
  [aux_sym_region_repeat1] = aux_sym_region_repeat1,
  [aux_sym_block_repeat1] = aux_sym_block_repeat1,
  [aux_sym_block_arg_list_repeat1] = aux_sym_block_arg_list_repeat1,
  [aux_sym__fused_location_repeat1] = aux_sym__fused_location_repeat1,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
  [ts_builtin_sym_end] = {
    .visible = false,
    .named = true,
  },
  [sym_comment] = {
    .visible = true,
    .named = true,
  },
  [sym_bare_id] = {
    .visible = true,
    .named = true,
  },
  [sym__suffix_id] = {
    .visible = false,
    .named = true,
  },
  [anon_sym_PERCENT] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_value_id_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_AT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLON_COLON] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_CARET] = {
    .visible = true,
    .named = false,
  },
  [sym_integer_literal] = {
    .visible = true,
    .named = true,
  },
  [sym_float_literal] = {
    .visible = true,
    .named = true,
  },
  [sym_string_literal] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_true] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_false] = {
    .visible = true,
    .named = false,
  },
  [sym_unit_literal] = {
    .visible = true,
    .named = true,
  },
  [sym_integer_type] = {
    .visible = true,
    .named = true,
  },
  [sym_float_type] = {
    .visible = true,
    .named = true,
  },
  [sym_index_type] = {
    .visible = true,
    .named = true,
  },
  [sym_none_type] = {
    .visible = true,
    .named = true,
  },
  [sym__static_dim] = {
    .visible = false,
    .named = true,
  },
  [anon_sym_QMARK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_x] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_STAR] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_tensor] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COMMA] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_GT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_memref] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_strided] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LBRACK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_offset] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLON] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_vector] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DASH_GT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_tuple] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_complex] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_BANG] = {
    .visible = true,
    .named = false,
  },
  [aux_sym__type_alias_name_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_DOT] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_dialect_type_name_token1] = {
    .visible = false,
    .named = false,
  },
  [sym__dialect_type_body_token] = {
    .visible = false,
    .named = true,
  },
  [anon_sym_POUND] = {
    .visible = true,
    .named = false,
  },
  [sym__dialect_attr_body_token] = {
    .visible = false,
    .named = true,
  },
  [anon_sym_dense] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_array] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LBRACE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_affine_map] = {
    .visible = true,
    .named = false,
  },
  [sym__affine_token] = {
    .visible = false,
    .named = true,
  },
  [anon_sym_affine_set] = {
    .visible = true,
    .named = false,
  },
  [sym__affine_constraint_token] = {
    .visible = false,
    .named = true,
  },
  [sym__custom_op_keyword] = {
    .visible = false,
    .named = true,
  },
  [anon_sym_loc] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_unknown] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_fused] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_callsite] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_at] = {
    .visible = true,
    .named = false,
  },
  [sym_source_file] = {
    .visible = true,
    .named = true,
  },
  [sym_value_id] = {
    .visible = true,
    .named = true,
  },
  [sym_symbol_ref_id] = {
    .visible = true,
    .named = true,
  },
  [sym_block_id] = {
    .visible = true,
    .named = true,
  },
  [sym_bool_literal] = {
    .visible = true,
    .named = true,
  },
  [sym_type] = {
    .visible = true,
    .named = true,
  },
  [sym_builtin_type] = {
    .visible = true,
    .named = true,
  },
  [sym__dynamic_dim] = {
    .visible = false,
    .named = true,
  },
  [sym_dimension] = {
    .visible = true,
    .named = true,
  },
  [aux_sym__ranked_dim_list] = {
    .visible = false,
    .named = false,
  },
  [sym__unranked_dim_list] = {
    .visible = false,
    .named = true,
  },
  [sym__dim_list] = {
    .visible = false,
    .named = true,
  },
  [sym_tensor_type] = {
    .visible = true,
    .named = true,
  },
  [sym__tensor_encoding] = {
    .visible = false,
    .named = true,
  },
  [sym_memref_type] = {
    .visible = true,
    .named = true,
  },
  [sym__layout_spec] = {
    .visible = false,
    .named = true,
  },
  [sym_strided_layout] = {
    .visible = true,
    .named = true,
  },
  [sym__stride_elem] = {
    .visible = false,
    .named = true,
  },
  [sym__offset_value] = {
    .visible = false,
    .named = true,
  },
  [sym__memory_space] = {
    .visible = false,
    .named = true,
  },
  [sym_vector_type] = {
    .visible = true,
    .named = true,
  },
  [sym__scalable_dim] = {
    .visible = false,
    .named = true,
  },
  [sym__vector_dim] = {
    .visible = false,
    .named = true,
  },
  [aux_sym__vector_dim_list] = {
    .visible = false,
    .named = false,
  },
  [sym_function_type] = {
    .visible = true,
    .named = true,
  },
  [sym__type_list] = {
    .visible = false,
    .named = true,
  },
  [sym__type_list_parens] = {
    .visible = false,
    .named = true,
  },
  [sym_tuple_type] = {
    .visible = true,
    .named = true,
  },
  [sym_complex_type] = {
    .visible = true,
    .named = true,
  },
  [sym_type_alias] = {
    .visible = true,
    .named = true,
  },
  [sym__type_alias_name] = {
    .visible = true,
    .named = true,
  },
  [sym_dialect_type] = {
    .visible = true,
    .named = true,
  },
  [sym_dialect_namespace] = {
    .visible = true,
    .named = true,
  },
  [sym_dialect_type_name] = {
    .visible = true,
    .named = true,
  },
  [sym_dialect_type_body] = {
    .visible = true,
    .named = true,
  },
  [sym__dialect_type_body_element] = {
    .visible = false,
    .named = true,
  },
  [sym_attribute] = {
    .visible = true,
    .named = true,
  },
  [sym_attribute_alias] = {
    .visible = true,
    .named = true,
  },
  [sym__attribute_alias_name] = {
    .visible = true,
    .named = true,
  },
  [sym_dialect_attribute] = {
    .visible = true,
    .named = true,
  },
  [sym_dialect_attr_name] = {
    .visible = true,
    .named = true,
  },
  [sym_dialect_attr_body] = {
    .visible = true,
    .named = true,
  },
  [sym__dialect_attr_body_element] = {
    .visible = false,
    .named = true,
  },
  [sym_builtin_attribute] = {
    .visible = true,
    .named = true,
  },
  [sym_dense_attribute] = {
    .visible = true,
    .named = true,
  },
  [sym__dense_literal] = {
    .visible = false,
    .named = true,
  },
  [sym__tensor_literal_element] = {
    .visible = false,
    .named = true,
  },
  [sym__tensor_literal_array] = {
    .visible = false,
    .named = true,
  },
  [sym__tensor_literal_primitive] = {
    .visible = false,
    .named = true,
  },
  [sym_array_attribute] = {
    .visible = true,
    .named = true,
  },
  [sym__array_elements] = {
    .visible = false,
    .named = true,
  },
  [sym_dictionary_attribute] = {
    .visible = true,
    .named = true,
  },
  [sym_attribute_entry] = {
    .visible = true,
    .named = true,
  },
  [sym__attribute_value] = {
    .visible = false,
    .named = true,
  },
  [sym_typed_attribute] = {
    .visible = true,
    .named = true,
  },
  [sym_affine_map] = {
    .visible = true,
    .named = true,
  },
  [sym__affine_map_body] = {
    .visible = false,
    .named = true,
  },
  [sym__affine_dims] = {
    .visible = false,
    .named = true,
  },
  [sym__affine_dim] = {
    .visible = false,
    .named = true,
  },
  [sym__affine_expr_list] = {
    .visible = false,
    .named = true,
  },
  [aux_sym__affine_expr] = {
    .visible = false,
    .named = false,
  },
  [sym_affine_set] = {
    .visible = true,
    .named = true,
  },
  [sym__affine_set_body] = {
    .visible = false,
    .named = true,
  },
  [sym__affine_constraints] = {
    .visible = false,
    .named = true,
  },
  [aux_sym__affine_constraint] = {
    .visible = false,
    .named = false,
  },
  [sym_operation] = {
    .visible = true,
    .named = true,
  },
  [sym_op_result_list] = {
    .visible = true,
    .named = true,
  },
  [sym_op_result] = {
    .visible = true,
    .named = true,
  },
  [sym_generic_operation] = {
    .visible = true,
    .named = true,
  },
  [sym_custom_operation] = {
    .visible = true,
    .named = true,
  },
  [aux_sym__custom_operation_body] = {
    .visible = false,
    .named = false,
  },
  [sym__custom_operation_element] = {
    .visible = false,
    .named = true,
  },
  [sym__successor_with_args] = {
    .visible = false,
    .named = true,
  },
  [sym__type_annotation] = {
    .visible = false,
    .named = true,
  },
  [sym_value_use_list] = {
    .visible = true,
    .named = true,
  },
  [sym_value_use_list_parens] = {
    .visible = true,
    .named = true,
  },
  [sym_successor_list] = {
    .visible = true,
    .named = true,
  },
  [sym_successor] = {
    .visible = true,
    .named = true,
  },
  [sym_region_list] = {
    .visible = true,
    .named = true,
  },
  [sym_region] = {
    .visible = true,
    .named = true,
  },
  [sym__region_body] = {
    .visible = false,
    .named = true,
  },
  [sym_block] = {
    .visible = true,
    .named = true,
  },
  [sym_block_label] = {
    .visible = true,
    .named = true,
  },
  [sym_block_arg_list] = {
    .visible = true,
    .named = true,
  },
  [sym_block_arg] = {
    .visible = true,
    .named = true,
  },
  [sym_trailing_location] = {
    .visible = true,
    .named = true,
  },
  [sym__location_body] = {
    .visible = false,
    .named = true,
  },
  [sym__fused_location] = {
    .visible = false,
    .named = true,
  },
  [sym__callsite_location] = {
    .visible = false,
    .named = true,
  },
  [sym__name_location] = {
    .visible = false,
    .named = true,
  },
  [sym__file_line_col_location] = {
    .visible = false,
    .named = true,
  },
  [sym__toplevel] = {
    .visible = false,
    .named = true,
  },
  [aux_sym_source_file_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_strided_layout_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym__type_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_dialect_type_body_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_dialect_attr_body_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym__tensor_literal_array_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym__array_elements_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_dictionary_attribute_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym__affine_dims_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym__affine_expr_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym__affine_constraints_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_op_result_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_value_use_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_successor_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_region_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_region_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_block_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_block_arg_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym__fused_location_repeat1] = {
    .visible = false,
    .named = false,
  },
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
  [0] = {0},
};

static const uint16_t ts_non_terminal_alias_map[] = {
  0,
};

static const TSStateId ts_primary_state_ids[STATE_COUNT] = {
  [0] = 0,
  [1] = 1,
  [2] = 2,
  [3] = 2,
  [4] = 4,
  [5] = 4,
  [6] = 6,
  [7] = 7,
  [8] = 8,
  [9] = 9,
  [10] = 10,
  [11] = 9,
  [12] = 8,
  [13] = 9,
  [14] = 14,
  [15] = 15,
  [16] = 16,
  [17] = 14,
  [18] = 16,
  [19] = 19,
  [20] = 16,
  [21] = 14,
  [22] = 16,
  [23] = 23,
  [24] = 23,
  [25] = 25,
  [26] = 25,
  [27] = 27,
  [28] = 28,
  [29] = 27,
  [30] = 28,
  [31] = 27,
  [32] = 28,
  [33] = 27,
  [34] = 28,
  [35] = 35,
  [36] = 36,
  [37] = 36,
  [38] = 38,
  [39] = 35,
  [40] = 36,
  [41] = 35,
  [42] = 36,
  [43] = 35,
  [44] = 44,
  [45] = 45,
  [46] = 46,
  [47] = 47,
  [48] = 48,
  [49] = 49,
  [50] = 50,
  [51] = 51,
  [52] = 52,
  [53] = 53,
  [54] = 54,
  [55] = 55,
  [56] = 56,
  [57] = 57,
  [58] = 58,
  [59] = 59,
  [60] = 60,
  [61] = 61,
  [62] = 62,
  [63] = 63,
  [64] = 64,
  [65] = 65,
  [66] = 66,
  [67] = 67,
  [68] = 68,
  [69] = 69,
  [70] = 70,
  [71] = 71,
  [72] = 72,
  [73] = 73,
  [74] = 74,
  [75] = 75,
  [76] = 48,
  [77] = 49,
  [78] = 44,
  [79] = 79,
  [80] = 80,
  [81] = 81,
  [82] = 82,
  [83] = 80,
  [84] = 84,
  [85] = 85,
  [86] = 79,
  [87] = 80,
  [88] = 88,
  [89] = 89,
  [90] = 79,
  [91] = 80,
  [92] = 92,
  [93] = 93,
  [94] = 94,
  [95] = 79,
  [96] = 96,
  [97] = 97,
  [98] = 62,
  [99] = 50,
  [100] = 100,
  [101] = 101,
  [102] = 46,
  [103] = 103,
  [104] = 45,
  [105] = 105,
  [106] = 38,
  [107] = 103,
  [108] = 108,
  [109] = 81,
  [110] = 89,
  [111] = 68,
  [112] = 70,
  [113] = 84,
  [114] = 85,
  [115] = 115,
  [116] = 65,
  [117] = 88,
  [118] = 92,
  [119] = 93,
  [120] = 66,
  [121] = 60,
  [122] = 94,
  [123] = 75,
  [124] = 100,
  [125] = 72,
  [126] = 52,
  [127] = 55,
  [128] = 59,
  [129] = 61,
  [130] = 47,
  [131] = 96,
  [132] = 132,
  [133] = 63,
  [134] = 64,
  [135] = 67,
  [136] = 69,
  [137] = 105,
  [138] = 138,
  [139] = 71,
  [140] = 73,
  [141] = 82,
  [142] = 142,
  [143] = 53,
  [144] = 54,
  [145] = 57,
  [146] = 146,
  [147] = 58,
  [148] = 56,
  [149] = 74,
  [150] = 51,
  [151] = 151,
  [152] = 152,
  [153] = 152,
  [154] = 154,
  [155] = 155,
  [156] = 156,
  [157] = 154,
  [158] = 158,
  [159] = 159,
  [160] = 160,
  [161] = 161,
  [162] = 160,
  [163] = 160,
  [164] = 160,
  [165] = 159,
  [166] = 152,
  [167] = 154,
  [168] = 151,
  [169] = 159,
  [170] = 152,
  [171] = 154,
  [172] = 159,
  [173] = 173,
  [174] = 174,
  [175] = 175,
  [176] = 176,
  [177] = 177,
  [178] = 178,
  [179] = 179,
  [180] = 180,
  [181] = 181,
  [182] = 182,
  [183] = 183,
  [184] = 50,
  [185] = 48,
  [186] = 46,
  [187] = 49,
  [188] = 44,
  [189] = 38,
  [190] = 45,
  [191] = 64,
  [192] = 66,
  [193] = 56,
  [194] = 74,
  [195] = 72,
  [196] = 52,
  [197] = 51,
  [198] = 59,
  [199] = 61,
  [200] = 47,
  [201] = 68,
  [202] = 63,
  [203] = 60,
  [204] = 67,
  [205] = 69,
  [206] = 71,
  [207] = 82,
  [208] = 53,
  [209] = 54,
  [210] = 57,
  [211] = 58,
  [212] = 55,
  [213] = 65,
  [214] = 94,
  [215] = 100,
  [216] = 103,
  [217] = 81,
  [218] = 96,
  [219] = 89,
  [220] = 70,
  [221] = 84,
  [222] = 105,
  [223] = 88,
  [224] = 73,
  [225] = 225,
  [226] = 226,
  [227] = 227,
  [228] = 228,
  [229] = 229,
  [230] = 230,
  [231] = 231,
  [232] = 231,
  [233] = 233,
  [234] = 234,
  [235] = 233,
  [236] = 233,
  [237] = 231,
  [238] = 238,
  [239] = 233,
  [240] = 231,
  [241] = 241,
  [242] = 242,
  [243] = 243,
  [244] = 244,
  [245] = 245,
  [246] = 245,
  [247] = 245,
  [248] = 248,
  [249] = 249,
  [250] = 250,
  [251] = 251,
  [252] = 252,
  [253] = 253,
  [254] = 38,
  [255] = 255,
  [256] = 256,
  [257] = 257,
  [258] = 258,
  [259] = 259,
  [260] = 260,
  [261] = 261,
  [262] = 261,
  [263] = 47,
  [264] = 264,
  [265] = 48,
  [266] = 49,
  [267] = 46,
  [268] = 44,
  [269] = 261,
  [270] = 270,
  [271] = 270,
  [272] = 270,
  [273] = 261,
  [274] = 274,
  [275] = 270,
  [276] = 55,
  [277] = 52,
  [278] = 51,
  [279] = 59,
  [280] = 74,
  [281] = 61,
  [282] = 282,
  [283] = 56,
  [284] = 66,
  [285] = 285,
  [286] = 63,
  [287] = 287,
  [288] = 288,
  [289] = 64,
  [290] = 67,
  [291] = 65,
  [292] = 292,
  [293] = 293,
  [294] = 71,
  [295] = 73,
  [296] = 53,
  [297] = 54,
  [298] = 57,
  [299] = 299,
  [300] = 58,
  [301] = 68,
  [302] = 70,
  [303] = 72,
  [304] = 69,
  [305] = 305,
  [306] = 306,
  [307] = 307,
  [308] = 308,
  [309] = 309,
  [310] = 310,
  [311] = 311,
  [312] = 312,
  [313] = 313,
  [314] = 97,
  [315] = 315,
  [316] = 316,
  [317] = 317,
  [318] = 318,
  [319] = 319,
  [320] = 115,
  [321] = 321,
  [322] = 322,
  [323] = 323,
  [324] = 324,
  [325] = 325,
  [326] = 326,
  [327] = 327,
  [328] = 328,
  [329] = 329,
  [330] = 142,
  [331] = 331,
  [332] = 332,
  [333] = 333,
  [334] = 323,
  [335] = 335,
  [336] = 336,
  [337] = 337,
  [338] = 338,
  [339] = 132,
  [340] = 340,
  [341] = 341,
  [342] = 342,
  [343] = 343,
  [344] = 344,
  [345] = 345,
  [346] = 346,
  [347] = 138,
  [348] = 348,
  [349] = 349,
  [350] = 350,
  [351] = 351,
  [352] = 352,
  [353] = 353,
  [354] = 354,
  [355] = 355,
  [356] = 356,
  [357] = 357,
  [358] = 358,
  [359] = 146,
  [360] = 360,
  [361] = 361,
  [362] = 362,
  [363] = 363,
  [364] = 348,
  [365] = 365,
  [366] = 366,
  [367] = 367,
  [368] = 368,
  [369] = 369,
  [370] = 370,
  [371] = 371,
  [372] = 372,
  [373] = 373,
  [374] = 374,
  [375] = 375,
  [376] = 376,
  [377] = 377,
  [378] = 378,
  [379] = 379,
  [380] = 380,
  [381] = 381,
  [382] = 382,
  [383] = 383,
  [384] = 384,
  [385] = 385,
  [386] = 386,
  [387] = 387,
  [388] = 388,
  [389] = 389,
  [390] = 390,
  [391] = 391,
  [392] = 392,
  [393] = 393,
  [394] = 394,
  [395] = 395,
  [396] = 396,
  [397] = 397,
  [398] = 398,
  [399] = 399,
  [400] = 400,
  [401] = 401,
  [402] = 402,
  [403] = 403,
  [404] = 404,
  [405] = 405,
  [406] = 406,
  [407] = 407,
  [408] = 408,
  [409] = 409,
  [410] = 410,
  [411] = 411,
  [412] = 412,
  [413] = 413,
  [414] = 414,
  [415] = 415,
  [416] = 416,
  [417] = 417,
  [418] = 418,
  [419] = 411,
  [420] = 373,
  [421] = 401,
  [422] = 392,
  [423] = 423,
  [424] = 411,
  [425] = 373,
  [426] = 426,
  [427] = 427,
  [428] = 373,
  [429] = 429,
  [430] = 430,
  [431] = 431,
  [432] = 432,
  [433] = 433,
  [434] = 434,
  [435] = 435,
  [436] = 436,
  [437] = 437,
  [438] = 438,
  [439] = 439,
  [440] = 440,
  [441] = 441,
  [442] = 442,
  [443] = 443,
  [444] = 444,
  [445] = 445,
  [446] = 446,
  [447] = 447,
  [448] = 448,
  [449] = 449,
  [450] = 450,
  [451] = 451,
  [452] = 452,
  [453] = 453,
  [454] = 454,
  [455] = 455,
  [456] = 456,
  [457] = 457,
  [458] = 458,
  [459] = 459,
  [460] = 460,
  [461] = 461,
  [462] = 462,
  [463] = 463,
  [464] = 464,
  [465] = 440,
  [466] = 466,
  [467] = 467,
  [468] = 468,
  [469] = 443,
  [470] = 452,
  [471] = 471,
  [472] = 472,
  [473] = 473,
  [474] = 474,
  [475] = 472,
  [476] = 442,
  [477] = 451,
  [478] = 478,
  [479] = 473,
  [480] = 480,
  [481] = 466,
  [482] = 468,
  [483] = 443,
  [484] = 452,
  [485] = 472,
  [486] = 473,
  [487] = 474,
  [488] = 488,
  [489] = 451,
  [490] = 490,
  [491] = 466,
  [492] = 474,
  [493] = 493,
  [494] = 468,
  [495] = 443,
  [496] = 452,
  [497] = 472,
  [498] = 473,
  [499] = 474,
  [500] = 500,
  [501] = 451,
  [502] = 502,
  [503] = 493,
  [504] = 504,
  [505] = 505,
  [506] = 504,
  [507] = 461,
  [508] = 508,
  [509] = 460,
  [510] = 510,
  [511] = 450,
  [512] = 460,
  [513] = 493,
  [514] = 504,
  [515] = 515,
  [516] = 516,
  [517] = 517,
  [518] = 518,
  [519] = 519,
  [520] = 450,
  [521] = 460,
  [522] = 522,
  [523] = 523,
  [524] = 524,
  [525] = 525,
  [526] = 468,
  [527] = 450,
  [528] = 528,
  [529] = 529,
  [530] = 530,
  [531] = 531,
  [532] = 532,
  [533] = 533,
  [534] = 534,
  [535] = 535,
  [536] = 536,
  [537] = 537,
  [538] = 538,
  [539] = 539,
  [540] = 540,
  [541] = 541,
  [542] = 542,
  [543] = 543,
  [544] = 544,
  [545] = 545,
  [546] = 546,
  [547] = 547,
  [548] = 529,
  [549] = 549,
  [550] = 550,
  [551] = 551,
  [552] = 552,
  [553] = 553,
  [554] = 554,
  [555] = 555,
  [556] = 556,
  [557] = 557,
  [558] = 558,
  [559] = 559,
  [560] = 560,
  [561] = 561,
  [562] = 562,
  [563] = 563,
  [564] = 537,
  [565] = 539,
  [566] = 566,
  [567] = 567,
  [568] = 568,
  [569] = 530,
  [570] = 534,
  [571] = 571,
  [572] = 572,
  [573] = 573,
  [574] = 574,
  [575] = 575,
  [576] = 576,
  [577] = 559,
  [578] = 578,
  [579] = 579,
  [580] = 580,
  [581] = 581,
  [582] = 582,
  [583] = 583,
  [584] = 531,
  [585] = 585,
  [586] = 536,
  [587] = 587,
  [588] = 588,
  [589] = 589,
  [590] = 590,
  [591] = 591,
  [592] = 592,
  [593] = 593,
  [594] = 594,
  [595] = 555,
  [596] = 596,
  [597] = 559,
  [598] = 598,
  [599] = 578,
  [600] = 562,
  [601] = 537,
  [602] = 539,
  [603] = 603,
  [604] = 604,
  [605] = 568,
  [606] = 530,
  [607] = 534,
  [608] = 608,
  [609] = 555,
  [610] = 580,
  [611] = 575,
  [612] = 578,
  [613] = 613,
  [614] = 580,
  [615] = 615,
  [616] = 531,
  [617] = 617,
  [618] = 536,
  [619] = 619,
  [620] = 588,
  [621] = 590,
  [622] = 622,
  [623] = 623,
  [624] = 555,
  [625] = 559,
  [626] = 626,
  [627] = 549,
  [628] = 628,
  [629] = 629,
  [630] = 530,
  [631] = 534,
  [632] = 632,
  [633] = 633,
  [634] = 634,
  [635] = 575,
  [636] = 578,
  [637] = 637,
  [638] = 580,
  [639] = 639,
  [640] = 531,
  [641] = 641,
  [642] = 536,
  [643] = 643,
  [644] = 588,
  [645] = 590,
  [646] = 646,
  [647] = 647,
  [648] = 535,
  [649] = 649,
  [650] = 575,
  [651] = 651,
  [652] = 652,
  [653] = 653,
  [654] = 654,
  [655] = 571,
  [656] = 656,
  [657] = 588,
  [658] = 647,
  [659] = 562,
  [660] = 660,
  [661] = 661,
  [662] = 589,
  [663] = 663,
  [664] = 664,
  [665] = 665,
  [666] = 666,
  [667] = 646,
  [668] = 647,
  [669] = 535,
  [670] = 670,
  [671] = 671,
  [672] = 672,
  [673] = 673,
  [674] = 674,
  [675] = 568,
  [676] = 571,
  [677] = 677,
  [678] = 678,
  [679] = 679,
  [680] = 680,
  [681] = 681,
  [682] = 682,
  [683] = 646,
  [684] = 684,
  [685] = 685,
  [686] = 647,
  [687] = 687,
  [688] = 688,
  [689] = 689,
  [690] = 690,
  [691] = 571,
  [692] = 692,
  [693] = 693,
  [694] = 694,
  [695] = 695,
  [696] = 696,
  [697] = 697,
  [698] = 590,
  [699] = 699,
  [700] = 700,
  [701] = 544,
  [702] = 660,
  [703] = 661,
  [704] = 663,
  [705] = 687,
  [706] = 699,
  [707] = 674,
  [708] = 544,
  [709] = 660,
  [710] = 661,
  [711] = 663,
  [712] = 687,
  [713] = 699,
  [714] = 661,
  [715] = 663,
  [716] = 687,
  [717] = 699,
  [718] = 568,
};

static TSCharacterRange sym__dialect_type_body_token_character_set_2[] = {
  {0, 0x08}, {0x0e, 0x1f}, {'"', '"'}, {'$', '\''}, {'*', '+'}, {'-', '/'}, {';', ';'}, {'?', '@'},
  {'\\', '\\'}, {'^', '`'}, {'{', 0x10ffff},
};

static TSCharacterRange sym__dialect_attr_body_token_character_set_4[] = {
  {0, 0x08}, {0x0e, 0x1f}, {'"', '"'}, {'$', '$'}, {'&', '\''}, {'*', '+'}, {'-', '/'}, {':', ';'},
  {'=', '='}, {'?', '?'}, {'\\', '\\'}, {'^', '`'}, {'|', '|'}, {'~', 0x10ffff},
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(149);
      ADVANCE_MAP(
        '!', 399,
        '#', 493,
        '%', 353,
        '(', 395,
        ')', 396,
        '*', 380,
        ',', 383,
        '-', 426,
        '.', 401,
        '/', 405,
        ':', 390,
        '<', 382,
        '=', 595,
        '>', 384,
        '?', 378,
        '@', 355,
        '[', 387,
        ']', 388,
        '^', 357,
        '_', 185,
        'a', 244,
        'b', 240,
        'c', 192,
        'd', 208,
        'e', 264,
        'f', 156,
        'i', 281,
        'l', 294,
        'm', 225,
        'n', 298,
        'o', 246,
        's', 254,
        't', 239,
        'u', 253,
        'v', 226,
        'x', 379,
        '{', 593,
        '}', 594,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(0);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(377);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('g' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      if (lookahead != 0) ADVANCE(492);
      END_STATE();
    case 1:
      ADVANCE_MAP(
        '!', 399,
        '"', 13,
        '#', 493,
        '(', 395,
        ')', 396,
        ',', 383,
        '.', 141,
        '/', 18,
        '0', 358,
        ':', 390,
        '>', 384,
        '@', 355,
        '[', 387,
        ']', 388,
        'a', 88,
        'b', 86,
        'c', 61,
        'd', 73,
        'f', 29,
        'i', 105,
        'm', 77,
        'n', 113,
        'o', 89,
        's', 91,
        't', 83,
        'u', 92,
        'v', 74,
        'x', 379,
        '{', 593,
        '+', 22,
        '-', 22,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(1);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(359);
      END_STATE();
    case 2:
      ADVANCE_MAP(
        '!', 399,
        '#', 493,
        '%', 353,
        '(', 395,
        '-', 586,
        '.', 401,
        '/', 496,
        '<', 382,
        '>', 384,
        '@', 355,
        '[', 387,
        '_', 533,
        'a', 553,
        'b', 552,
        'c', 567,
        'd', 542,
        'f', 502,
        'i', 562,
        'm', 546,
        'n', 568,
        's', 555,
        't', 550,
        'u', 555,
        'v', 543,
        '{', 593,
        ':', 590,
        '=', 590,
        ')', 495,
        ',', 495,
        ']', 495,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(2);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(499);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('e' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      if (lookahead != 0 &&
          lookahead != '}') ADVANCE(590);
      END_STATE();
    case 3:
      ADVANCE_MAP(
        '!', 399,
        '#', 493,
        '%', 353,
        '(', 395,
        '-', 586,
        '/', 496,
        ':', 518,
        '<', 382,
        '=', 590,
        '>', 384,
        '@', 355,
        '[', 387,
        '_', 533,
        'a', 553,
        'b', 552,
        'c', 567,
        'd', 542,
        'f', 502,
        'i', 562,
        'm', 546,
        'n', 568,
        's', 555,
        't', 550,
        'u', 555,
        'v', 543,
        '{', 593,
        ')', 495,
        ',', 495,
        ']', 495,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(3);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(499);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('e' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      if (lookahead != 0 &&
          lookahead != '}') ADVANCE(590);
      END_STATE();
    case 4:
      ADVANCE_MAP(
        '!', 399,
        '#', 493,
        '%', 353,
        '(', 395,
        '-', 586,
        '/', 496,
        '<', 382,
        '>', 384,
        '@', 355,
        '[', 387,
        '_', 533,
        'a', 553,
        'b', 552,
        'c', 567,
        'd', 542,
        'f', 502,
        'i', 562,
        'm', 546,
        'n', 568,
        's', 555,
        't', 550,
        'u', 555,
        'v', 543,
        '{', 593,
        ':', 590,
        '=', 590,
        ')', 495,
        ',', 495,
        ']', 495,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(4);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(499);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('e' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      if (lookahead != 0 &&
          lookahead != '}') ADVANCE(590);
      END_STATE();
    case 5:
      ADVANCE_MAP(
        '!', 399,
        '#', 493,
        '%', 353,
        '(', 395,
        '-', 519,
        '/', 496,
        '<', 382,
        '>', 384,
        '@', 355,
        '[', 387,
        '_', 533,
        'a', 553,
        'b', 552,
        'c', 567,
        'd', 542,
        'f', 502,
        'i', 562,
        'm', 546,
        'n', 568,
        's', 555,
        't', 550,
        'u', 555,
        'v', 543,
        '{', 593,
        ':', 590,
        '=', 590,
        ')', 495,
        ',', 495,
        ']', 495,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(5);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(499);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('e' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      if (lookahead != 0 &&
          lookahead != '}') ADVANCE(590);
      END_STATE();
    case 6:
      ADVANCE_MAP(
        '!', 399,
        '#', 493,
        '(', 395,
        '-', 426,
        '/', 405,
        '<', 382,
        '>', 384,
        '_', 440,
        'a', 460,
        'b', 458,
        'c', 473,
        'd', 448,
        'f', 410,
        'i', 468,
        'm', 452,
        'n', 474,
        's', 461,
        't', 456,
        'u', 461,
        'v', 449,
        ')', 404,
        ',', 404,
        ':', 404,
        '=', 404,
        '[', 404,
        ']', 404,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(6);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(490);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('e' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      if (lookahead != 0) ADVANCE(492);
      END_STATE();
    case 7:
      ADVANCE_MAP(
        '!', 399,
        '#', 493,
        '(', 395,
        '.', 401,
        '/', 405,
        '<', 382,
        '>', 384,
        '_', 440,
        'a', 460,
        'b', 458,
        'c', 473,
        'd', 448,
        'f', 410,
        'i', 468,
        'm', 452,
        'n', 474,
        's', 461,
        't', 456,
        'u', 461,
        'v', 449,
        ')', 404,
        ',', 404,
        ':', 404,
        '=', 404,
        '[', 404,
        ']', 404,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(7);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(490);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('e' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      if (lookahead != 0) ADVANCE(492);
      END_STATE();
    case 8:
      ADVANCE_MAP(
        '!', 399,
        '#', 493,
        '(', 395,
        '/', 405,
        '<', 382,
        '>', 384,
        '_', 440,
        'a', 460,
        'b', 458,
        'c', 473,
        'd', 448,
        'f', 410,
        'i', 468,
        'm', 452,
        'n', 474,
        's', 461,
        't', 456,
        'u', 461,
        'v', 449,
        ')', 404,
        ',', 404,
        ':', 404,
        '=', 404,
        '[', 404,
        ']', 404,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(8);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(490);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('e' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      if (lookahead != 0) ADVANCE(492);
      END_STATE();
    case 9:
      ADVANCE_MAP(
        '!', 399,
        '#', 494,
        '%', 353,
        '(', 395,
        '-', 586,
        '/', 496,
        ':', 588,
        '<', 382,
        '=', 590,
        '>', 384,
        '@', 355,
        '[', 387,
        '_', 533,
        'a', 553,
        'b', 552,
        'c', 567,
        'd', 542,
        'f', 502,
        'i', 562,
        'm', 546,
        'n', 568,
        's', 555,
        't', 550,
        'u', 555,
        'v', 543,
        '{', 593,
        ')', 495,
        ',', 495,
        ']', 495,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(4);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(499);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('e' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      if (lookahead != 0 &&
          lookahead != '}') ADVANCE(590);
      END_STATE();
    case 10:
      ADVANCE_MAP(
        '!', 399,
        '#', 143,
        '(', 395,
        ')', 396,
        '*', 380,
        ',', 383,
        '/', 18,
        ':', 392,
        '=', 595,
        '?', 378,
        '[', 387,
        'b', 86,
        'c', 111,
        'f', 28,
        'i', 105,
        'm', 77,
        'n', 113,
        's', 91,
        't', 84,
        'u', 91,
        'v', 74,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(11);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(377);
      END_STATE();
    case 11:
      ADVANCE_MAP(
        '!', 399,
        '(', 395,
        ')', 396,
        '*', 380,
        ',', 383,
        '/', 18,
        ':', 390,
        '=', 595,
        '?', 378,
        '[', 387,
        'b', 86,
        'c', 111,
        'f', 28,
        'i', 105,
        'm', 77,
        'n', 113,
        's', 91,
        't', 84,
        'u', 91,
        'v', 74,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(11);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(377);
      END_STATE();
    case 12:
      if (lookahead == '"') ADVANCE(13);
      if (lookahead == '/') ADVANCE(18);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(12);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(351);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(352);
      END_STATE();
    case 13:
      if (lookahead == '"') ADVANCE(365);
      if (lookahead == '\\') ADVANCE(145);
      if (lookahead != 0) ADVANCE(13);
      END_STATE();
    case 14:
      if (lookahead == '#') ADVANCE(493);
      if (lookahead == '/') ADVANCE(18);
      if (lookahead == '0') ADVANCE(360);
      if (lookahead == 'a') ADVANCE(245);
      if (lookahead == 'd') ADVANCE(221);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(14);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(361);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 15:
      ADVANCE_MAP(
        ')', 396,
        ',', 383,
        '/', 18,
        '<', 45,
        '=', 45,
        '>', 45,
        'c', 616,
        'f', 619,
        'm', 621,
        '*', 613,
        '+', 613,
        '-', 613,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(15);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(626);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(627);
      END_STATE();
    case 16:
      ADVANCE_MAP(
        ')', 396,
        ',', 383,
        '/', 18,
        'c', 600,
        'f', 603,
        'm', 605,
        '*', 597,
        '+', 597,
        '-', 597,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(16);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(610);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(611);
      END_STATE();
    case 17:
      if (lookahead == ')') ADVANCE(396);
      if (lookahead == '/') ADVANCE(18);
      if (lookahead == ']') ADVANCE(388);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(17);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(400);
      END_STATE();
    case 18:
      if (lookahead == '*') ADVANCE(20);
      if (lookahead == '/') ADVANCE(153);
      END_STATE();
    case 19:
      if (lookahead == '*') ADVANCE(19);
      if (lookahead == '/') ADVANCE(150);
      if (lookahead != 0) ADVANCE(20);
      END_STATE();
    case 20:
      if (lookahead == '*') ADVANCE(19);
      if (lookahead != 0) ADVANCE(20);
      END_STATE();
    case 21:
      if (lookahead == '.') ADVANCE(141);
      if (lookahead == '>') ADVANCE(394);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(23);
      END_STATE();
    case 22:
      if (lookahead == '.') ADVANCE(141);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(23);
      END_STATE();
    case 23:
      if (lookahead == '.') ADVANCE(363);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(139);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(23);
      END_STATE();
    case 24:
      if (lookahead == '/') ADVANCE(18);
      if (lookahead == 'a') ADVANCE(249);
      if (lookahead == 's') ADVANCE(338);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(24);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(377);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 25:
      if (lookahead == '/') ADVANCE(18);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(25);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(403);
      END_STATE();
    case 26:
      if (lookahead == '0') ADVANCE(370);
      if (lookahead == 'E') ADVANCE(40);
      END_STATE();
    case 27:
      if (lookahead == '0') ADVANCE(49);
      END_STATE();
    case 28:
      if (lookahead == '1') ADVANCE(33);
      if (lookahead == '3') ADVANCE(32);
      if (lookahead == '4') ADVANCE(47);
      if (lookahead == '6') ADVANCE(42);
      if (lookahead == '8') ADVANCE(26);
      END_STATE();
    case 29:
      if (lookahead == '1') ADVANCE(33);
      if (lookahead == '3') ADVANCE(32);
      if (lookahead == '4') ADVANCE(47);
      if (lookahead == '6') ADVANCE(42);
      if (lookahead == '8') ADVANCE(26);
      if (lookahead == 'a') ADVANCE(100);
      if (lookahead == 'u') ADVANCE(125);
      END_STATE();
    case 30:
      if (lookahead == '1') ADVANCE(43);
      END_STATE();
    case 31:
      if (lookahead == '1') ADVANCE(48);
      END_STATE();
    case 32:
      if (lookahead == '2') ADVANCE(370);
      END_STATE();
    case 33:
      if (lookahead == '2') ADVANCE(44);
      if (lookahead == '6') ADVANCE(370);
      END_STATE();
    case 34:
      if (lookahead == '2') ADVANCE(53);
      END_STATE();
    case 35:
      if (lookahead == '2') ADVANCE(48);
      END_STATE();
    case 36:
      if (lookahead == '2') ADVANCE(54);
      if (lookahead == '3') ADVANCE(55);
      END_STATE();
    case 37:
      if (lookahead == '3') ADVANCE(32);
      END_STATE();
    case 38:
      if (lookahead == '3') ADVANCE(48);
      END_STATE();
    case 39:
      if (lookahead == '3') ADVANCE(372);
      END_STATE();
    case 40:
      if (lookahead == '3') ADVANCE(51);
      if (lookahead == '4') ADVANCE(56);
      if (lookahead == '5') ADVANCE(50);
      if (lookahead == '8') ADVANCE(52);
      END_STATE();
    case 41:
      if (lookahead == '4') ADVANCE(370);
      END_STATE();
    case 42:
      if (lookahead == '4') ADVANCE(370);
      if (lookahead == 'E') ADVANCE(36);
      END_STATE();
    case 43:
      if (lookahead == '6') ADVANCE(370);
      END_STATE();
    case 44:
      if (lookahead == '8') ADVANCE(370);
      END_STATE();
    case 45:
      if (lookahead == '=') ADVANCE(613);
      END_STATE();
    case 46:
      if (lookahead == '>') ADVANCE(394);
      END_STATE();
    case 47:
      if (lookahead == 'E') ADVANCE(34);
      END_STATE();
    case 48:
      if (lookahead == 'F') ADVANCE(57);
      END_STATE();
    case 49:
      if (lookahead == 'F') ADVANCE(58);
      END_STATE();
    case 50:
      if (lookahead == 'M') ADVANCE(32);
      END_STATE();
    case 51:
      if (lookahead == 'M') ADVANCE(41);
      END_STATE();
    case 52:
      if (lookahead == 'M') ADVANCE(27);
      END_STATE();
    case 53:
      if (lookahead == 'M') ADVANCE(31);
      END_STATE();
    case 54:
      if (lookahead == 'M') ADVANCE(38);
      END_STATE();
    case 55:
      if (lookahead == 'M') ADVANCE(35);
      END_STATE();
    case 56:
      if (lookahead == 'M') ADVANCE(39);
      END_STATE();
    case 57:
      if (lookahead == 'N') ADVANCE(370);
      END_STATE();
    case 58:
      if (lookahead == 'N') ADVANCE(59);
      END_STATE();
    case 59:
      if (lookahead == 'U') ADVANCE(370);
      END_STATE();
    case 60:
      if (lookahead == '_') ADVANCE(102);
      END_STATE();
    case 61:
      if (lookahead == 'a') ADVANCE(96);
      if (lookahead == 'o') ADVANCE(103);
      END_STATE();
    case 62:
      if (lookahead == 'a') ADVANCE(138);
      END_STATE();
    case 63:
      if (lookahead == 'a') ADVANCE(116);
      END_STATE();
    case 64:
      if (lookahead == 'c') ADVANCE(133);
      END_STATE();
    case 65:
      if (lookahead == 'd') ADVANCE(630);
      END_STATE();
    case 66:
      if (lookahead == 'd') ADVANCE(75);
      END_STATE();
    case 67:
      if (lookahead == 'e') ADVANCE(376);
      END_STATE();
    case 68:
      if (lookahead == 'e') ADVANCE(366);
      END_STATE();
    case 69:
      if (lookahead == 'e') ADVANCE(591);
      END_STATE();
    case 70:
      if (lookahead == 'e') ADVANCE(367);
      END_STATE();
    case 71:
      if (lookahead == 'e') ADVANCE(397);
      END_STATE();
    case 72:
      if (lookahead == 'e') ADVANCE(631);
      END_STATE();
    case 73:
      if (lookahead == 'e') ADVANCE(110);
      END_STATE();
    case 74:
      if (lookahead == 'e') ADVANCE(64);
      END_STATE();
    case 75:
      if (lookahead == 'e') ADVANCE(137);
      END_STATE();
    case 76:
      if (lookahead == 'e') ADVANCE(60);
      END_STATE();
    case 77:
      if (lookahead == 'e') ADVANCE(101);
      END_STATE();
    case 78:
      if (lookahead == 'e') ADVANCE(65);
      END_STATE();
    case 79:
      if (lookahead == 'e') ADVANCE(136);
      END_STATE();
    case 80:
      if (lookahead == 'e') ADVANCE(130);
      END_STATE();
    case 81:
      if (lookahead == 'e') ADVANCE(85);
      END_STATE();
    case 82:
      if (lookahead == 'e') ADVANCE(131);
      END_STATE();
    case 83:
      if (lookahead == 'e') ADVANCE(106);
      if (lookahead == 'f') ADVANCE(37);
      if (lookahead == 'r') ADVANCE(134);
      if (lookahead == 'u') ADVANCE(117);
      END_STATE();
    case 84:
      if (lookahead == 'e') ADVANCE(106);
      if (lookahead == 'f') ADVANCE(37);
      if (lookahead == 'u') ADVANCE(117);
      END_STATE();
    case 85:
      if (lookahead == 'f') ADVANCE(385);
      END_STATE();
    case 86:
      if (lookahead == 'f') ADVANCE(30);
      END_STATE();
    case 87:
      if (lookahead == 'f') ADVANCE(95);
      END_STATE();
    case 88:
      if (lookahead == 'f') ADVANCE(87);
      if (lookahead == 'r') ADVANCE(121);
      if (lookahead == 't') ADVANCE(632);
      END_STATE();
    case 89:
      if (lookahead == 'f') ADVANCE(90);
      END_STATE();
    case 90:
      if (lookahead == 'f') ADVANCE(128);
      END_STATE();
    case 91:
      if (lookahead == 'i') ADVANCE(140);
      END_STATE();
    case 92:
      if (lookahead == 'i') ADVANCE(140);
      if (lookahead == 'n') ADVANCE(93);
      END_STATE();
    case 93:
      if (lookahead == 'i') ADVANCE(129);
      if (lookahead == 'k') ADVANCE(107);
      END_STATE();
    case 94:
      if (lookahead == 'i') ADVANCE(132);
      END_STATE();
    case 95:
      if (lookahead == 'i') ADVANCE(109);
      END_STATE();
    case 96:
      if (lookahead == 'l') ADVANCE(97);
      END_STATE();
    case 97:
      if (lookahead == 'l') ADVANCE(124);
      END_STATE();
    case 98:
      if (lookahead == 'l') ADVANCE(71);
      END_STATE();
    case 99:
      if (lookahead == 'l') ADVANCE(79);
      END_STATE();
    case 100:
      if (lookahead == 'l') ADVANCE(127);
      END_STATE();
    case 101:
      if (lookahead == 'm') ADVANCE(122);
      END_STATE();
    case 102:
      if (lookahead == 'm') ADVANCE(63);
      if (lookahead == 's') ADVANCE(82);
      END_STATE();
    case 103:
      if (lookahead == 'm') ADVANCE(118);
      END_STATE();
    case 104:
      if (lookahead == 'n') ADVANCE(629);
      END_STATE();
    case 105:
      if (lookahead == 'n') ADVANCE(66);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(369);
      END_STATE();
    case 106:
      if (lookahead == 'n') ADVANCE(123);
      END_STATE();
    case 107:
      if (lookahead == 'n') ADVANCE(112);
      END_STATE();
    case 108:
      if (lookahead == 'n') ADVANCE(67);
      END_STATE();
    case 109:
      if (lookahead == 'n') ADVANCE(76);
      END_STATE();
    case 110:
      if (lookahead == 'n') ADVANCE(126);
      END_STATE();
    case 111:
      if (lookahead == 'o') ADVANCE(103);
      END_STATE();
    case 112:
      if (lookahead == 'o') ADVANCE(135);
      END_STATE();
    case 113:
      if (lookahead == 'o') ADVANCE(108);
      END_STATE();
    case 114:
      if (lookahead == 'o') ADVANCE(119);
      END_STATE();
    case 115:
      if (lookahead == 'o') ADVANCE(120);
      END_STATE();
    case 116:
      if (lookahead == 'p') ADVANCE(596);
      END_STATE();
    case 117:
      if (lookahead == 'p') ADVANCE(98);
      END_STATE();
    case 118:
      if (lookahead == 'p') ADVANCE(99);
      END_STATE();
    case 119:
      if (lookahead == 'r') ADVANCE(381);
      END_STATE();
    case 120:
      if (lookahead == 'r') ADVANCE(393);
      END_STATE();
    case 121:
      if (lookahead == 'r') ADVANCE(62);
      END_STATE();
    case 122:
      if (lookahead == 'r') ADVANCE(81);
      END_STATE();
    case 123:
      if (lookahead == 's') ADVANCE(114);
      END_STATE();
    case 124:
      if (lookahead == 's') ADVANCE(94);
      END_STATE();
    case 125:
      if (lookahead == 's') ADVANCE(78);
      END_STATE();
    case 126:
      if (lookahead == 's') ADVANCE(69);
      END_STATE();
    case 127:
      if (lookahead == 's') ADVANCE(70);
      END_STATE();
    case 128:
      if (lookahead == 's') ADVANCE(80);
      END_STATE();
    case 129:
      if (lookahead == 't') ADVANCE(368);
      END_STATE();
    case 130:
      if (lookahead == 't') ADVANCE(389);
      END_STATE();
    case 131:
      if (lookahead == 't') ADVANCE(612);
      END_STATE();
    case 132:
      if (lookahead == 't') ADVANCE(72);
      END_STATE();
    case 133:
      if (lookahead == 't') ADVANCE(115);
      END_STATE();
    case 134:
      if (lookahead == 'u') ADVANCE(68);
      END_STATE();
    case 135:
      if (lookahead == 'w') ADVANCE(104);
      END_STATE();
    case 136:
      if (lookahead == 'x') ADVANCE(398);
      END_STATE();
    case 137:
      if (lookahead == 'x') ADVANCE(375);
      END_STATE();
    case 138:
      if (lookahead == 'y') ADVANCE(592);
      END_STATE();
    case 139:
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(142);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(364);
      END_STATE();
    case 140:
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(369);
      END_STATE();
    case 141:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(363);
      END_STATE();
    case 142:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(364);
      END_STATE();
    case 143:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(354);
      END_STATE();
    case 144:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(362);
      END_STATE();
    case 145:
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(13);
      END_STATE();
    case 146:
      if (eof) ADVANCE(149);
      ADVANCE_MAP(
        '"', 13,
        '#', 493,
        '%', 353,
        '(', 395,
        ')', 396,
        '+', 22,
        ',', 383,
        '-', 21,
        '.', 402,
        '/', 18,
        '0', 358,
        ':', 391,
        '<', 382,
        '>', 384,
        '@', 355,
        '[', 387,
        ']', 388,
        '^', 357,
        'a', 245,
        'd', 220,
        'e', 265,
        'f', 197,
        'i', 283,
        'l', 296,
        'o', 341,
        's', 337,
        't', 252,
        '{', 593,
        '}', 594,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(146);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(359);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 147:
      if (eof) ADVANCE(149);
      ADVANCE_MAP(
        '"', 13,
        '%', 353,
        '(', 395,
        ')', 396,
        ',', 383,
        '-', 46,
        '/', 18,
        ':', 390,
        '<', 382,
        '=', 595,
        '>', 384,
        '?', 378,
        '@', 355,
        '[', 387,
        ']', 388,
        '^', 357,
        '{', 593,
        '}', 594,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(147);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(377);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 148:
      if (eof) ADVANCE(149);
      ADVANCE_MAP(
        '"', 13,
        '%', 353,
        '-', 46,
        '.', 401,
        '/', 18,
        '<', 382,
        '^', 357,
        'l', 296,
        '}', 594,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(148);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 149:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 150:
      ACCEPT_TOKEN(sym_comment);
      END_STATE();
    case 151:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == '!' ||
          lookahead == '#' ||
          lookahead == '(' ||
          lookahead == ')' ||
          lookahead == ',' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('<' <= lookahead && lookahead <= '>') ||
          ('A' <= lookahead && lookahead <= '[') ||
          lookahead == ']' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(153);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(151);
      END_STATE();
    case 152:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == '!' ||
          lookahead == '#' ||
          lookahead == '%' ||
          lookahead == '(' ||
          lookahead == ')' ||
          lookahead == ',' ||
          ('0' <= lookahead && lookahead <= '9') ||
          lookahead == '<' ||
          lookahead == '>' ||
          ('@' <= lookahead && lookahead <= '[') ||
          lookahead == ']' ||
          ('a' <= lookahead && lookahead <= '{') ||
          lookahead == '}') ADVANCE(153);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(152);
      END_STATE();
    case 153:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(153);
      END_STATE();
    case 154:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == '0') ADVANCE(370);
      if (lookahead == 'E') ADVANCE(167);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('1' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 155:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == '0') ADVANCE(174);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('1' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 156:
      ACCEPT_TOKEN(sym_bare_id);
      ADVANCE_MAP(
        '1', 159,
        '3', 160,
        '4', 172,
        '6', 168,
        '8', 154,
        'a', 271,
        'r', 299,
        'u', 323,
        '$', 350,
        '.', 350,
      );
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 157:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == '1') ADVANCE(170);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 158:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == '1') ADVANCE(173);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 159:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == '2') ADVANCE(171);
      if (lookahead == '6') ADVANCE(370);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 160:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == '2') ADVANCE(370);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 161:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == '2') ADVANCE(178);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 162:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == '2') ADVANCE(173);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 163:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == '2') ADVANCE(179);
      if (lookahead == '3') ADVANCE(180);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 164:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == '3') ADVANCE(160);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 165:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == '3') ADVANCE(173);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 166:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == '3') ADVANCE(371);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 167:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == '3') ADVANCE(176);
      if (lookahead == '4') ADVANCE(181);
      if (lookahead == '5') ADVANCE(175);
      if (lookahead == '8') ADVANCE(177);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 168:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == '4') ADVANCE(370);
      if (lookahead == 'E') ADVANCE(163);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 169:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == '4') ADVANCE(370);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 170:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == '6') ADVANCE(370);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 171:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == '8') ADVANCE(370);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 172:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'E') ADVANCE(161);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 173:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'F') ADVANCE(182);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 174:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'F') ADVANCE(183);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 175:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'M') ADVANCE(160);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 176:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'M') ADVANCE(169);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 177:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'M') ADVANCE(155);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 178:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'M') ADVANCE(158);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 179:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'M') ADVANCE(165);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 180:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'M') ADVANCE(162);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 181:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'M') ADVANCE(166);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 182:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'N') ADVANCE(370);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 183:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'N') ADVANCE(184);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 184:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'U') ADVANCE(370);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 185:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == '_') ADVANCE(185);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(349);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 186:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == '_') ADVANCE(277);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 187:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == '_') ADVANCE(193);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 188:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == '_') ADVANCE(274);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 189:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == '_') ADVANCE(196);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 190:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == '_') ADVANCE(275);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 191:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'a') ADVANCE(346);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 192:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'a') ADVANCE(269);
      if (lookahead == 'o') ADVANCE(278);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 193:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'a') ADVANCE(313);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 194:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'a') ADVANCE(305);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 195:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'a') ADVANCE(304);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 196:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'a') ADVANCE(311);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 197:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'a') ADVANCE(270);
      if (lookahead == 'r') ADVANCE(297);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 198:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'c') ADVANCE(628);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 199:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'c') ADVANCE(628);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 200:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'c') ADVANCE(339);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 201:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'd') ADVANCE(630);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 202:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'd') ADVANCE(386);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 203:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'd') ADVANCE(386);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 204:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'd') ADVANCE(230);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 205:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'd') ADVANCE(233);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 206:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'e') ADVANCE(348);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 207:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'e') ADVANCE(350);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 208:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'e') ADVANCE(291);
      if (lookahead == 'o') ADVANCE(348);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 209:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'e') ADVANCE(201);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 210:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'e') ADVANCE(376);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 211:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'e') ADVANCE(366);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 212:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'e') ADVANCE(366);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 213:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'e') ADVANCE(591);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 214:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'e') ADVANCE(591);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 215:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'e') ADVANCE(367);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 216:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'e') ADVANCE(367);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 217:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'e') ADVANCE(397);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 218:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'e') ADVANCE(345);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 219:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'e') ADVANCE(631);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 220:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'e') ADVANCE(290);
      if (lookahead == 'o') ADVANCE(350);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 221:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'e') ADVANCE(290);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 222:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'e') ADVANCE(312);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 223:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'e') ADVANCE(303);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 224:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'e') ADVANCE(314);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 225:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'e') ADVANCE(276);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 226:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'e') ADVANCE(200);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 227:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'e') ADVANCE(302);
      if (lookahead == 'r') ADVANCE(257);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 228:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'e') ADVANCE(280);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 229:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'e') ADVANCE(188);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 230:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'e') ADVANCE(203);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 231:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'e') ADVANCE(186);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 232:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'e') ADVANCE(279);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 233:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'e') ADVANCE(202);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 234:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'e') ADVANCE(190);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 235:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'e') ADVANCE(242);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 236:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'e') ADVANCE(334);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 237:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'e') ADVANCE(332);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 238:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'e') ADVANCE(333);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 239:
      ACCEPT_TOKEN(sym_bare_id);
      ADVANCE_MAP(
        'e', 284,
        'f', 164,
        'h', 232,
        'o', 348,
        'r', 343,
        'u', 306,
        '$', 350,
        '.', 350,
      );
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 240:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'f') ADVANCE(157);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 241:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'f') ADVANCE(262);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 242:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'f') ADVANCE(385);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 243:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'f') ADVANCE(260);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 244:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'f') ADVANCE(241);
      if (lookahead == 'r') ADVANCE(308);
      if (lookahead == 't') ADVANCE(632);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 245:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'f') ADVANCE(243);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 246:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'f') ADVANCE(247);
      if (lookahead == 'u') ADVANCE(335);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 247:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'f') ADVANCE(328);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 248:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'f') ADVANCE(263);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 249:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'f') ADVANCE(248);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 250:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'g') ADVANCE(317);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 251:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'g') ADVANCE(318);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 252:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'h') ADVANCE(228);
      if (lookahead == 'o') ADVANCE(350);
      if (lookahead == 'r') ADVANCE(342);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 253:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'i') ADVANCE(347);
      if (lookahead == 'n') ADVANCE(258);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 254:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'i') ADVANCE(347);
      if (lookahead == 't') ADVANCE(227);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 255:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'i') ADVANCE(204);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 256:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'i') ADVANCE(329);
      if (lookahead == 's') ADVANCE(348);
      if (lookahead == 't') ADVANCE(292);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 257:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'i') ADVANCE(205);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 258:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'i') ADVANCE(331);
      if (lookahead == 'k') ADVANCE(285);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 259:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'i') ADVANCE(330);
      if (lookahead == 's') ADVANCE(350);
      if (lookahead == 't') ADVANCE(293);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 260:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'i') ADVANCE(287);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 261:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'i') ADVANCE(340);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 262:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'i') ADVANCE(289);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 263:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'i') ADVANCE(288);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 264:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'l') ADVANCE(322);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 265:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'l') ADVANCE(320);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 266:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'l') ADVANCE(319);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 267:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'l') ADVANCE(217);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 268:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'l') ADVANCE(218);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 269:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'l') ADVANCE(266);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 270:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'l') ADVANCE(325);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 271:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'l') ADVANCE(327);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 272:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'm') ADVANCE(348);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 273:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'm') ADVANCE(350);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 274:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'm') ADVANCE(194);
      if (lookahead == 's') ADVANCE(236);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 275:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'm') ADVANCE(194);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 276:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'm') ADVANCE(316);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 277:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'm') ADVANCE(195);
      if (lookahead == 's') ADVANCE(238);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 278:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'm') ADVANCE(307);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 279:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'n') ADVANCE(348);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 280:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'n') ADVANCE(350);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 281:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'n') ADVANCE(256);
      if (lookahead == 't') ADVANCE(224);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(369);
      if (lookahead == '0' ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 282:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'n') ADVANCE(629);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 283:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'n') ADVANCE(259);
      if (lookahead == 't') ADVANCE(222);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 284:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'n') ADVANCE(321);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 285:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'n') ADVANCE(295);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 286:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'n') ADVANCE(210);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 287:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'n') ADVANCE(229);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 288:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'n') ADVANCE(234);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 289:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'n') ADVANCE(231);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 290:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'n') ADVANCE(324);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 291:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'n') ADVANCE(326);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 292:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'o') ADVANCE(348);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 293:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'o') ADVANCE(350);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 294:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'o') ADVANCE(198);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 295:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'o') ADVANCE(344);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 296:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'o') ADVANCE(199);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 297:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'o') ADVANCE(273);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 298:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'o') ADVANCE(286);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 299:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'o') ADVANCE(272);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 300:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'o') ADVANCE(309);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 301:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'o') ADVANCE(310);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 302:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'p') ADVANCE(348);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 303:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'p') ADVANCE(350);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 304:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'p') ADVANCE(596);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 305:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'p') ADVANCE(596);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 306:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'p') ADVANCE(267);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 307:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'p') ADVANCE(268);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 308:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'r') ADVANCE(191);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 309:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'r') ADVANCE(381);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 310:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'r') ADVANCE(393);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 311:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'r') ADVANCE(250);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 312:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'r') ADVANCE(187);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 313:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'r') ADVANCE(251);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 314:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'r') ADVANCE(189);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 315:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'r') ADVANCE(255);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 316:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'r') ADVANCE(235);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 317:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 's') ADVANCE(348);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 318:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 's') ADVANCE(350);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 319:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 's') ADVANCE(261);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 320:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 's') ADVANCE(207);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 321:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 's') ADVANCE(300);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 322:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 's') ADVANCE(206);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 323:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 's') ADVANCE(209);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 324:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 's') ADVANCE(214);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 325:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 's') ADVANCE(216);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 326:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 's') ADVANCE(213);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 327:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 's') ADVANCE(215);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 328:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 's') ADVANCE(237);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 329:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 't') ADVANCE(348);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 330:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 't') ADVANCE(350);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 331:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 't') ADVANCE(368);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 332:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 't') ADVANCE(389);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 333:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 't') ADVANCE(612);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 334:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 't') ADVANCE(612);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 335:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 't') ADVANCE(317);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 336:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 't') ADVANCE(318);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 337:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 't') ADVANCE(223);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 338:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 't') ADVANCE(315);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 339:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 't') ADVANCE(301);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 340:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 't') ADVANCE(219);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 341:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'u') ADVANCE(336);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 342:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'u') ADVANCE(212);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 343:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'u') ADVANCE(211);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 344:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'w') ADVANCE(282);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 345:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'x') ADVANCE(398);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 346:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == 'y') ADVANCE(592);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 347:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(369);
      if (lookahead == '0' ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 348:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == '$' ||
          lookahead == '.') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(348);
      END_STATE();
    case 349:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == '$' ||
          lookahead == '.' ||
          lookahead == '_') ADVANCE(349);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 350:
      ACCEPT_TOKEN(sym_bare_id);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 351:
      ACCEPT_TOKEN(sym__suffix_id);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(351);
      END_STATE();
    case 352:
      ACCEPT_TOKEN(sym__suffix_id);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(352);
      END_STATE();
    case 353:
      ACCEPT_TOKEN(anon_sym_PERCENT);
      END_STATE();
    case 354:
      ACCEPT_TOKEN(aux_sym_value_id_token1);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(354);
      END_STATE();
    case 355:
      ACCEPT_TOKEN(anon_sym_AT);
      END_STATE();
    case 356:
      ACCEPT_TOKEN(anon_sym_COLON_COLON);
      END_STATE();
    case 357:
      ACCEPT_TOKEN(anon_sym_CARET);
      END_STATE();
    case 358:
      ACCEPT_TOKEN(sym_integer_literal);
      if (lookahead == '.') ADVANCE(363);
      if (lookahead == 'x') ADVANCE(144);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(139);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(359);
      END_STATE();
    case 359:
      ACCEPT_TOKEN(sym_integer_literal);
      if (lookahead == '.') ADVANCE(363);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(139);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(359);
      END_STATE();
    case 360:
      ACCEPT_TOKEN(sym_integer_literal);
      if (lookahead == 'x') ADVANCE(144);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(361);
      END_STATE();
    case 361:
      ACCEPT_TOKEN(sym_integer_literal);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(361);
      END_STATE();
    case 362:
      ACCEPT_TOKEN(sym_integer_literal);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(362);
      END_STATE();
    case 363:
      ACCEPT_TOKEN(sym_float_literal);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(139);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(363);
      END_STATE();
    case 364:
      ACCEPT_TOKEN(sym_float_literal);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(364);
      END_STATE();
    case 365:
      ACCEPT_TOKEN(sym_string_literal);
      END_STATE();
    case 366:
      ACCEPT_TOKEN(anon_sym_true);
      END_STATE();
    case 367:
      ACCEPT_TOKEN(anon_sym_false);
      END_STATE();
    case 368:
      ACCEPT_TOKEN(sym_unit_literal);
      END_STATE();
    case 369:
      ACCEPT_TOKEN(sym_integer_type);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(369);
      END_STATE();
    case 370:
      ACCEPT_TOKEN(sym_float_type);
      END_STATE();
    case 371:
      ACCEPT_TOKEN(sym_float_type);
      if (lookahead == 'F') ADVANCE(182);
      END_STATE();
    case 372:
      ACCEPT_TOKEN(sym_float_type);
      if (lookahead == 'F') ADVANCE(57);
      END_STATE();
    case 373:
      ACCEPT_TOKEN(sym_float_type);
      if (lookahead == 'F') ADVANCE(530);
      END_STATE();
    case 374:
      ACCEPT_TOKEN(sym_float_type);
      if (lookahead == 'F') ADVANCE(437);
      END_STATE();
    case 375:
      ACCEPT_TOKEN(sym_index_type);
      END_STATE();
    case 376:
      ACCEPT_TOKEN(sym_none_type);
      END_STATE();
    case 377:
      ACCEPT_TOKEN(sym__static_dim);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(377);
      END_STATE();
    case 378:
      ACCEPT_TOKEN(anon_sym_QMARK);
      END_STATE();
    case 379:
      ACCEPT_TOKEN(anon_sym_x);
      END_STATE();
    case 380:
      ACCEPT_TOKEN(anon_sym_STAR);
      END_STATE();
    case 381:
      ACCEPT_TOKEN(anon_sym_tensor);
      END_STATE();
    case 382:
      ACCEPT_TOKEN(anon_sym_LT);
      END_STATE();
    case 383:
      ACCEPT_TOKEN(anon_sym_COMMA);
      END_STATE();
    case 384:
      ACCEPT_TOKEN(anon_sym_GT);
      END_STATE();
    case 385:
      ACCEPT_TOKEN(anon_sym_memref);
      END_STATE();
    case 386:
      ACCEPT_TOKEN(anon_sym_strided);
      END_STATE();
    case 387:
      ACCEPT_TOKEN(anon_sym_LBRACK);
      END_STATE();
    case 388:
      ACCEPT_TOKEN(anon_sym_RBRACK);
      END_STATE();
    case 389:
      ACCEPT_TOKEN(anon_sym_offset);
      END_STATE();
    case 390:
      ACCEPT_TOKEN(anon_sym_COLON);
      END_STATE();
    case 391:
      ACCEPT_TOKEN(anon_sym_COLON);
      if (lookahead == ':') ADVANCE(356);
      END_STATE();
    case 392:
      ACCEPT_TOKEN(anon_sym_COLON);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(354);
      END_STATE();
    case 393:
      ACCEPT_TOKEN(anon_sym_vector);
      END_STATE();
    case 394:
      ACCEPT_TOKEN(anon_sym_DASH_GT);
      END_STATE();
    case 395:
      ACCEPT_TOKEN(anon_sym_LPAREN);
      END_STATE();
    case 396:
      ACCEPT_TOKEN(anon_sym_RPAREN);
      END_STATE();
    case 397:
      ACCEPT_TOKEN(anon_sym_tuple);
      END_STATE();
    case 398:
      ACCEPT_TOKEN(anon_sym_complex);
      END_STATE();
    case 399:
      ACCEPT_TOKEN(anon_sym_BANG);
      END_STATE();
    case 400:
      ACCEPT_TOKEN(aux_sym__type_alias_name_token1);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(400);
      END_STATE();
    case 401:
      ACCEPT_TOKEN(anon_sym_DOT);
      END_STATE();
    case 402:
      ACCEPT_TOKEN(anon_sym_DOT);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(363);
      END_STATE();
    case 403:
      ACCEPT_TOKEN(aux_sym_dialect_type_name_token1);
      if (lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(403);
      END_STATE();
    case 404:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      END_STATE();
    case 405:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == '*') ADVANCE(407);
      if (lookahead == '/') ADVANCE(151);
      if ((!eof && set_contains(sym__dialect_type_body_token_character_set_2, 11, lookahead))) ADVANCE(492);
      END_STATE();
    case 406:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == '*') ADVANCE(406);
      if (lookahead == '/') ADVANCE(150);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == '!' ||
          lookahead == '#' ||
          lookahead == '(' ||
          lookahead == ')' ||
          lookahead == ',' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('<' <= lookahead && lookahead <= '>') ||
          ('A' <= lookahead && lookahead <= '[') ||
          lookahead == ']' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(20);
      if (lookahead != 0) ADVANCE(407);
      END_STATE();
    case 407:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == '*') ADVANCE(406);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == '!' ||
          lookahead == '#' ||
          lookahead == '(' ||
          lookahead == ')' ||
          lookahead == ',' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('<' <= lookahead && lookahead <= '>') ||
          ('A' <= lookahead && lookahead <= '[') ||
          lookahead == ']' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(20);
      if (lookahead != 0) ADVANCE(407);
      END_STATE();
    case 408:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == '0') ADVANCE(370);
      if (lookahead == 'E') ADVANCE(421);
      if (('1' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 409:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == '0') ADVANCE(429);
      if (('1' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 410:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == '1') ADVANCE(414);
      if (lookahead == '3') ADVANCE(413);
      if (lookahead == '4') ADVANCE(427);
      if (lookahead == '6') ADVANCE(422);
      if (lookahead == '8') ADVANCE(408);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 411:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == '1') ADVANCE(424);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 412:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == '1') ADVANCE(428);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 413:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == '2') ADVANCE(370);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 414:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == '2') ADVANCE(425);
      if (lookahead == '6') ADVANCE(370);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 415:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == '2') ADVANCE(433);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 416:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == '2') ADVANCE(428);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 417:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == '2') ADVANCE(434);
      if (lookahead == '3') ADVANCE(435);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 418:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == '3') ADVANCE(413);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 419:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == '3') ADVANCE(428);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 420:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == '3') ADVANCE(374);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 421:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == '3') ADVANCE(431);
      if (lookahead == '4') ADVANCE(436);
      if (lookahead == '5') ADVANCE(430);
      if (lookahead == '8') ADVANCE(432);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 422:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == '4') ADVANCE(370);
      if (lookahead == 'E') ADVANCE(417);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 423:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == '4') ADVANCE(370);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 424:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == '6') ADVANCE(370);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 425:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == '8') ADVANCE(370);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 426:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == '>') ADVANCE(394);
      if ((!eof && set_contains(sym__dialect_type_body_token_character_set_2, 11, lookahead))) ADVANCE(492);
      END_STATE();
    case 427:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'E') ADVANCE(415);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 428:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'F') ADVANCE(437);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 429:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'F') ADVANCE(438);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 430:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'M') ADVANCE(413);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 431:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'M') ADVANCE(423);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 432:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'M') ADVANCE(409);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 433:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'M') ADVANCE(412);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 434:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'M') ADVANCE(419);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 435:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'M') ADVANCE(416);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 436:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'M') ADVANCE(420);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 437:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'N') ADVANCE(370);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 438:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'N') ADVANCE(439);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 439:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'U') ADVANCE(370);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 440:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == '_') ADVANCE(440);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      if ((!eof && set_contains(sym__dialect_type_body_token_character_set_2, 11, lookahead))) ADVANCE(492);
      END_STATE();
    case 441:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == '_') ADVANCE(466);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 442:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'a') ADVANCE(477);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 443:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'c') ADVANCE(486);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 444:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'd') ADVANCE(450);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 445:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'e') ADVANCE(376);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 446:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'e') ADVANCE(591);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 447:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'e') ADVANCE(397);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 448:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'e') ADVANCE(469);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 449:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'e') ADVANCE(443);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 450:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'e') ADVANCE(488);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 451:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'e') ADVANCE(441);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 452:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'e') ADVANCE(465);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 453:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'e') ADVANCE(485);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 454:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'e') ADVANCE(487);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 455:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'e') ADVANCE(457);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 456:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'e') ADVANCE(470);
      if (lookahead == 'f') ADVANCE(418);
      if (lookahead == 'u') ADVANCE(478);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 457:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'f') ADVANCE(385);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 458:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'f') ADVANCE(411);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 459:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'f') ADVANCE(462);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 460:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'f') ADVANCE(459);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 461:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'i') ADVANCE(489);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 462:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'i') ADVANCE(472);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 463:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'l') ADVANCE(447);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 464:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'l') ADVANCE(454);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 465:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'm') ADVANCE(482);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 466:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'm') ADVANCE(442);
      if (lookahead == 's') ADVANCE(453);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 467:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'm') ADVANCE(479);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 468:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'n') ADVANCE(444);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(369);
      if (lookahead == '0' ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 469:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'n') ADVANCE(484);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 470:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'n') ADVANCE(483);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 471:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'n') ADVANCE(445);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 472:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'n') ADVANCE(451);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 473:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'o') ADVANCE(467);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 474:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'o') ADVANCE(471);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 475:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'o') ADVANCE(480);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 476:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'o') ADVANCE(481);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 477:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'p') ADVANCE(596);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 478:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'p') ADVANCE(463);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 479:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'p') ADVANCE(464);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 480:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'r') ADVANCE(381);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 481:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'r') ADVANCE(393);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 482:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'r') ADVANCE(455);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 483:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 's') ADVANCE(475);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 484:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 's') ADVANCE(446);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 485:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 't') ADVANCE(612);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 486:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 't') ADVANCE(476);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 487:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'x') ADVANCE(398);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 488:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (lookahead == 'x') ADVANCE(375);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 489:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(369);
      if (lookahead == '0' ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 490:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(490);
      END_STATE();
    case 491:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(491);
      END_STATE();
    case 492:
      ACCEPT_TOKEN(sym__dialect_type_body_token);
      if ((!eof && set_contains(sym__dialect_type_body_token_character_set_2, 11, lookahead))) ADVANCE(492);
      END_STATE();
    case 493:
      ACCEPT_TOKEN(anon_sym_POUND);
      END_STATE();
    case 494:
      ACCEPT_TOKEN(anon_sym_POUND);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(354);
      END_STATE();
    case 495:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      END_STATE();
    case 496:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == '*') ADVANCE(498);
      if (lookahead == '/') ADVANCE(152);
      if ((!eof && set_contains(sym__dialect_attr_body_token_character_set_4, 14, lookahead))) ADVANCE(590);
      END_STATE();
    case 497:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == '*') ADVANCE(497);
      if (lookahead == '/') ADVANCE(150);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == '!' ||
          lookahead == '#' ||
          lookahead == '%' ||
          lookahead == '(' ||
          lookahead == ')' ||
          lookahead == ',' ||
          ('0' <= lookahead && lookahead <= '9') ||
          lookahead == '<' ||
          lookahead == '>' ||
          ('@' <= lookahead && lookahead <= '[') ||
          lookahead == ']' ||
          ('a' <= lookahead && lookahead <= '{') ||
          lookahead == '}') ADVANCE(20);
      if (lookahead != 0) ADVANCE(498);
      END_STATE();
    case 498:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == '*') ADVANCE(497);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == '!' ||
          lookahead == '#' ||
          lookahead == '%' ||
          lookahead == '(' ||
          lookahead == ')' ||
          lookahead == ',' ||
          ('0' <= lookahead && lookahead <= '9') ||
          lookahead == '<' ||
          lookahead == '>' ||
          ('@' <= lookahead && lookahead <= '[') ||
          lookahead == ']' ||
          ('a' <= lookahead && lookahead <= '{') ||
          lookahead == '}') ADVANCE(20);
      if (lookahead != 0) ADVANCE(498);
      END_STATE();
    case 499:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == '.') ADVANCE(587);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(499);
      END_STATE();
    case 500:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == '0') ADVANCE(370);
      if (lookahead == 'E') ADVANCE(513);
      if (('1' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 501:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == '0') ADVANCE(522);
      if (('1' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 502:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == '1') ADVANCE(506);
      if (lookahead == '3') ADVANCE(505);
      if (lookahead == '4') ADVANCE(520);
      if (lookahead == '6') ADVANCE(514);
      if (lookahead == '8') ADVANCE(500);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 503:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == '1') ADVANCE(516);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 504:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == '1') ADVANCE(521);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 505:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == '2') ADVANCE(370);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 506:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == '2') ADVANCE(517);
      if (lookahead == '6') ADVANCE(370);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 507:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == '2') ADVANCE(526);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 508:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == '2') ADVANCE(521);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 509:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == '2') ADVANCE(527);
      if (lookahead == '3') ADVANCE(528);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 510:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == '3') ADVANCE(505);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 511:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == '3') ADVANCE(521);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 512:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == '3') ADVANCE(373);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 513:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == '3') ADVANCE(524);
      if (lookahead == '4') ADVANCE(529);
      if (lookahead == '5') ADVANCE(523);
      if (lookahead == '8') ADVANCE(525);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 514:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == '4') ADVANCE(370);
      if (lookahead == 'E') ADVANCE(509);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 515:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == '4') ADVANCE(370);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 516:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == '6') ADVANCE(370);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 517:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == '8') ADVANCE(370);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 518:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == ':') ADVANCE(356);
      if ((!eof && set_contains(sym__dialect_attr_body_token_character_set_4, 14, lookahead))) ADVANCE(590);
      END_STATE();
    case 519:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == '>') ADVANCE(394);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(499);
      if ((!eof && set_contains(sym__dialect_attr_body_token_character_set_4, 14, lookahead))) ADVANCE(590);
      END_STATE();
    case 520:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'E') ADVANCE(507);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 521:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'F') ADVANCE(530);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 522:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'F') ADVANCE(531);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 523:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'M') ADVANCE(505);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 524:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'M') ADVANCE(515);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 525:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'M') ADVANCE(501);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 526:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'M') ADVANCE(504);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 527:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'M') ADVANCE(511);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 528:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'M') ADVANCE(508);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 529:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'M') ADVANCE(512);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 530:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'N') ADVANCE(370);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 531:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'N') ADVANCE(532);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 532:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'U') ADVANCE(370);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 533:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == '_') ADVANCE(533);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      if ((!eof && set_contains(sym__dialect_attr_body_token_character_set_4, 14, lookahead))) ADVANCE(590);
      END_STATE();
    case 534:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == '_') ADVANCE(560);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 535:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'a') ADVANCE(584);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 536:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'a') ADVANCE(571);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 537:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'c') ADVANCE(581);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 538:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'd') ADVANCE(544);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 539:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'e') ADVANCE(376);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 540:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'e') ADVANCE(591);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 541:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'e') ADVANCE(397);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 542:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'e') ADVANCE(563);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 543:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'e') ADVANCE(537);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 544:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'e') ADVANCE(583);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 545:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'e') ADVANCE(534);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 546:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'e') ADVANCE(559);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 547:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'e') ADVANCE(580);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 548:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'e') ADVANCE(582);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 549:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'e') ADVANCE(551);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 550:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'e') ADVANCE(564);
      if (lookahead == 'f') ADVANCE(510);
      if (lookahead == 'u') ADVANCE(572);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 551:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'f') ADVANCE(385);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 552:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'f') ADVANCE(503);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 553:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'f') ADVANCE(554);
      if (lookahead == 'r') ADVANCE(576);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 554:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'f') ADVANCE(556);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 555:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'i') ADVANCE(585);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 556:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'i') ADVANCE(566);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 557:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'l') ADVANCE(541);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 558:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'l') ADVANCE(548);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 559:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'm') ADVANCE(577);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 560:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'm') ADVANCE(536);
      if (lookahead == 's') ADVANCE(547);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 561:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'm') ADVANCE(573);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 562:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'n') ADVANCE(538);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(369);
      if (lookahead == '0' ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 563:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'n') ADVANCE(579);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 564:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'n') ADVANCE(578);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 565:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'n') ADVANCE(539);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 566:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'n') ADVANCE(545);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 567:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'o') ADVANCE(561);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 568:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'o') ADVANCE(565);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 569:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'o') ADVANCE(574);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 570:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'o') ADVANCE(575);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 571:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'p') ADVANCE(596);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 572:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'p') ADVANCE(557);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 573:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'p') ADVANCE(558);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 574:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'r') ADVANCE(381);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 575:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'r') ADVANCE(393);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 576:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'r') ADVANCE(535);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 577:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'r') ADVANCE(549);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 578:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 's') ADVANCE(569);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 579:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 's') ADVANCE(540);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 580:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 't') ADVANCE(612);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 581:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 't') ADVANCE(570);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 582:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'x') ADVANCE(398);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 583:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'x') ADVANCE(375);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 584:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (lookahead == 'y') ADVANCE(592);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 585:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(369);
      if (lookahead == '0' ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 586:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(499);
      if ((!eof && set_contains(sym__dialect_attr_body_token_character_set_4, 14, lookahead))) ADVANCE(590);
      END_STATE();
    case 587:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(587);
      END_STATE();
    case 588:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(354);
      if ((!eof && set_contains(sym__dialect_attr_body_token_character_set_4, 14, lookahead))) ADVANCE(590);
      END_STATE();
    case 589:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(589);
      END_STATE();
    case 590:
      ACCEPT_TOKEN(sym__dialect_attr_body_token);
      if ((!eof && set_contains(sym__dialect_attr_body_token_character_set_4, 14, lookahead))) ADVANCE(590);
      END_STATE();
    case 591:
      ACCEPT_TOKEN(anon_sym_dense);
      END_STATE();
    case 592:
      ACCEPT_TOKEN(anon_sym_array);
      END_STATE();
    case 593:
      ACCEPT_TOKEN(anon_sym_LBRACE);
      END_STATE();
    case 594:
      ACCEPT_TOKEN(anon_sym_RBRACE);
      END_STATE();
    case 595:
      ACCEPT_TOKEN(anon_sym_EQ);
      END_STATE();
    case 596:
      ACCEPT_TOKEN(anon_sym_affine_map);
      END_STATE();
    case 597:
      ACCEPT_TOKEN(sym__affine_token);
      END_STATE();
    case 598:
      ACCEPT_TOKEN(sym__affine_token);
      if (lookahead == 'd') ADVANCE(611);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(611);
      END_STATE();
    case 599:
      ACCEPT_TOKEN(sym__affine_token);
      if (lookahead == 'd') ADVANCE(601);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(611);
      END_STATE();
    case 600:
      ACCEPT_TOKEN(sym__affine_token);
      if (lookahead == 'e') ADVANCE(602);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(611);
      END_STATE();
    case 601:
      ACCEPT_TOKEN(sym__affine_token);
      if (lookahead == 'i') ADVANCE(609);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(611);
      END_STATE();
    case 602:
      ACCEPT_TOKEN(sym__affine_token);
      if (lookahead == 'i') ADVANCE(604);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(611);
      END_STATE();
    case 603:
      ACCEPT_TOKEN(sym__affine_token);
      if (lookahead == 'l') ADVANCE(607);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(611);
      END_STATE();
    case 604:
      ACCEPT_TOKEN(sym__affine_token);
      if (lookahead == 'l') ADVANCE(599);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(611);
      END_STATE();
    case 605:
      ACCEPT_TOKEN(sym__affine_token);
      if (lookahead == 'o') ADVANCE(598);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(611);
      END_STATE();
    case 606:
      ACCEPT_TOKEN(sym__affine_token);
      if (lookahead == 'o') ADVANCE(608);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(611);
      END_STATE();
    case 607:
      ACCEPT_TOKEN(sym__affine_token);
      if (lookahead == 'o') ADVANCE(606);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(611);
      END_STATE();
    case 608:
      ACCEPT_TOKEN(sym__affine_token);
      if (lookahead == 'r') ADVANCE(599);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(611);
      END_STATE();
    case 609:
      ACCEPT_TOKEN(sym__affine_token);
      if (lookahead == 'v') ADVANCE(611);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(611);
      END_STATE();
    case 610:
      ACCEPT_TOKEN(sym__affine_token);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(610);
      END_STATE();
    case 611:
      ACCEPT_TOKEN(sym__affine_token);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(611);
      END_STATE();
    case 612:
      ACCEPT_TOKEN(anon_sym_affine_set);
      END_STATE();
    case 613:
      ACCEPT_TOKEN(sym__affine_constraint_token);
      END_STATE();
    case 614:
      ACCEPT_TOKEN(sym__affine_constraint_token);
      if (lookahead == 'd') ADVANCE(627);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(627);
      END_STATE();
    case 615:
      ACCEPT_TOKEN(sym__affine_constraint_token);
      if (lookahead == 'd') ADVANCE(617);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(627);
      END_STATE();
    case 616:
      ACCEPT_TOKEN(sym__affine_constraint_token);
      if (lookahead == 'e') ADVANCE(618);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(627);
      END_STATE();
    case 617:
      ACCEPT_TOKEN(sym__affine_constraint_token);
      if (lookahead == 'i') ADVANCE(625);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(627);
      END_STATE();
    case 618:
      ACCEPT_TOKEN(sym__affine_constraint_token);
      if (lookahead == 'i') ADVANCE(620);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(627);
      END_STATE();
    case 619:
      ACCEPT_TOKEN(sym__affine_constraint_token);
      if (lookahead == 'l') ADVANCE(623);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(627);
      END_STATE();
    case 620:
      ACCEPT_TOKEN(sym__affine_constraint_token);
      if (lookahead == 'l') ADVANCE(615);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(627);
      END_STATE();
    case 621:
      ACCEPT_TOKEN(sym__affine_constraint_token);
      if (lookahead == 'o') ADVANCE(614);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(627);
      END_STATE();
    case 622:
      ACCEPT_TOKEN(sym__affine_constraint_token);
      if (lookahead == 'o') ADVANCE(624);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(627);
      END_STATE();
    case 623:
      ACCEPT_TOKEN(sym__affine_constraint_token);
      if (lookahead == 'o') ADVANCE(622);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(627);
      END_STATE();
    case 624:
      ACCEPT_TOKEN(sym__affine_constraint_token);
      if (lookahead == 'r') ADVANCE(615);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(627);
      END_STATE();
    case 625:
      ACCEPT_TOKEN(sym__affine_constraint_token);
      if (lookahead == 'v') ADVANCE(627);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(627);
      END_STATE();
    case 626:
      ACCEPT_TOKEN(sym__affine_constraint_token);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(626);
      END_STATE();
    case 627:
      ACCEPT_TOKEN(sym__affine_constraint_token);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(627);
      END_STATE();
    case 628:
      ACCEPT_TOKEN(anon_sym_loc);
      END_STATE();
    case 629:
      ACCEPT_TOKEN(anon_sym_unknown);
      END_STATE();
    case 630:
      ACCEPT_TOKEN(anon_sym_fused);
      END_STATE();
    case 631:
      ACCEPT_TOKEN(anon_sym_callsite);
      END_STATE();
    case 632:
      ACCEPT_TOKEN(anon_sym_at);
      END_STATE();
    default:
      return false;
  }
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
  [0] = {.lex_state = 0},
  [1] = {.lex_state = 147},
  [2] = {.lex_state = 1},
  [3] = {.lex_state = 1},
  [4] = {.lex_state = 1},
  [5] = {.lex_state = 1},
  [6] = {.lex_state = 1},
  [7] = {.lex_state = 1},
  [8] = {.lex_state = 4},
  [9] = {.lex_state = 4},
  [10] = {.lex_state = 4},
  [11] = {.lex_state = 4},
  [12] = {.lex_state = 4},
  [13] = {.lex_state = 4},
  [14] = {.lex_state = 8},
  [15] = {.lex_state = 146},
  [16] = {.lex_state = 8},
  [17] = {.lex_state = 8},
  [18] = {.lex_state = 8},
  [19] = {.lex_state = 8},
  [20] = {.lex_state = 8},
  [21] = {.lex_state = 8},
  [22] = {.lex_state = 8},
  [23] = {.lex_state = 146},
  [24] = {.lex_state = 146},
  [25] = {.lex_state = 146},
  [26] = {.lex_state = 146},
  [27] = {.lex_state = 10},
  [28] = {.lex_state = 10},
  [29] = {.lex_state = 10},
  [30] = {.lex_state = 10},
  [31] = {.lex_state = 10},
  [32] = {.lex_state = 10},
  [33] = {.lex_state = 10},
  [34] = {.lex_state = 10},
  [35] = {.lex_state = 10},
  [36] = {.lex_state = 10},
  [37] = {.lex_state = 10},
  [38] = {.lex_state = 146},
  [39] = {.lex_state = 10},
  [40] = {.lex_state = 10},
  [41] = {.lex_state = 10},
  [42] = {.lex_state = 10},
  [43] = {.lex_state = 10},
  [44] = {.lex_state = 146},
  [45] = {.lex_state = 146},
  [46] = {.lex_state = 146},
  [47] = {.lex_state = 146},
  [48] = {.lex_state = 146},
  [49] = {.lex_state = 146},
  [50] = {.lex_state = 146},
  [51] = {.lex_state = 146},
  [52] = {.lex_state = 146},
  [53] = {.lex_state = 146},
  [54] = {.lex_state = 146},
  [55] = {.lex_state = 146},
  [56] = {.lex_state = 146},
  [57] = {.lex_state = 146},
  [58] = {.lex_state = 146},
  [59] = {.lex_state = 146},
  [60] = {.lex_state = 146},
  [61] = {.lex_state = 146},
  [62] = {.lex_state = 146},
  [63] = {.lex_state = 146},
  [64] = {.lex_state = 146},
  [65] = {.lex_state = 146},
  [66] = {.lex_state = 146},
  [67] = {.lex_state = 146},
  [68] = {.lex_state = 146},
  [69] = {.lex_state = 146},
  [70] = {.lex_state = 146},
  [71] = {.lex_state = 146},
  [72] = {.lex_state = 146},
  [73] = {.lex_state = 146},
  [74] = {.lex_state = 146},
  [75] = {.lex_state = 146},
  [76] = {.lex_state = 5},
  [77] = {.lex_state = 5},
  [78] = {.lex_state = 5},
  [79] = {.lex_state = 1},
  [80] = {.lex_state = 1},
  [81] = {.lex_state = 146},
  [82] = {.lex_state = 146},
  [83] = {.lex_state = 1},
  [84] = {.lex_state = 146},
  [85] = {.lex_state = 146},
  [86] = {.lex_state = 1},
  [87] = {.lex_state = 1},
  [88] = {.lex_state = 146},
  [89] = {.lex_state = 146},
  [90] = {.lex_state = 1},
  [91] = {.lex_state = 1},
  [92] = {.lex_state = 146},
  [93] = {.lex_state = 146},
  [94] = {.lex_state = 146},
  [95] = {.lex_state = 1},
  [96] = {.lex_state = 146},
  [97] = {.lex_state = 9},
  [98] = {.lex_state = 3},
  [99] = {.lex_state = 2},
  [100] = {.lex_state = 146},
  [101] = {.lex_state = 146},
  [102] = {.lex_state = 2},
  [103] = {.lex_state = 146},
  [104] = {.lex_state = 4},
  [105] = {.lex_state = 146},
  [106] = {.lex_state = 4},
  [107] = {.lex_state = 4},
  [108] = {.lex_state = 146},
  [109] = {.lex_state = 4},
  [110] = {.lex_state = 4},
  [111] = {.lex_state = 4},
  [112] = {.lex_state = 4},
  [113] = {.lex_state = 4},
  [114] = {.lex_state = 4},
  [115] = {.lex_state = 4},
  [116] = {.lex_state = 4},
  [117] = {.lex_state = 4},
  [118] = {.lex_state = 4},
  [119] = {.lex_state = 4},
  [120] = {.lex_state = 4},
  [121] = {.lex_state = 4},
  [122] = {.lex_state = 4},
  [123] = {.lex_state = 4},
  [124] = {.lex_state = 4},
  [125] = {.lex_state = 4},
  [126] = {.lex_state = 4},
  [127] = {.lex_state = 4},
  [128] = {.lex_state = 4},
  [129] = {.lex_state = 4},
  [130] = {.lex_state = 4},
  [131] = {.lex_state = 4},
  [132] = {.lex_state = 4},
  [133] = {.lex_state = 4},
  [134] = {.lex_state = 4},
  [135] = {.lex_state = 4},
  [136] = {.lex_state = 4},
  [137] = {.lex_state = 4},
  [138] = {.lex_state = 4},
  [139] = {.lex_state = 4},
  [140] = {.lex_state = 4},
  [141] = {.lex_state = 4},
  [142] = {.lex_state = 4},
  [143] = {.lex_state = 4},
  [144] = {.lex_state = 4},
  [145] = {.lex_state = 4},
  [146] = {.lex_state = 4},
  [147] = {.lex_state = 4},
  [148] = {.lex_state = 4},
  [149] = {.lex_state = 4},
  [150] = {.lex_state = 4},
  [151] = {.lex_state = 1},
  [152] = {.lex_state = 1},
  [153] = {.lex_state = 1},
  [154] = {.lex_state = 1},
  [155] = {.lex_state = 1},
  [156] = {.lex_state = 1},
  [157] = {.lex_state = 1},
  [158] = {.lex_state = 1},
  [159] = {.lex_state = 1},
  [160] = {.lex_state = 1},
  [161] = {.lex_state = 1},
  [162] = {.lex_state = 1},
  [163] = {.lex_state = 1},
  [164] = {.lex_state = 1},
  [165] = {.lex_state = 1},
  [166] = {.lex_state = 1},
  [167] = {.lex_state = 1},
  [168] = {.lex_state = 1},
  [169] = {.lex_state = 1},
  [170] = {.lex_state = 1},
  [171] = {.lex_state = 1},
  [172] = {.lex_state = 1},
  [173] = {.lex_state = 146},
  [174] = {.lex_state = 146},
  [175] = {.lex_state = 146},
  [176] = {.lex_state = 146},
  [177] = {.lex_state = 146},
  [178] = {.lex_state = 146},
  [179] = {.lex_state = 146},
  [180] = {.lex_state = 146},
  [181] = {.lex_state = 146},
  [182] = {.lex_state = 146},
  [183] = {.lex_state = 146},
  [184] = {.lex_state = 7},
  [185] = {.lex_state = 6},
  [186] = {.lex_state = 7},
  [187] = {.lex_state = 6},
  [188] = {.lex_state = 6},
  [189] = {.lex_state = 8},
  [190] = {.lex_state = 8},
  [191] = {.lex_state = 8},
  [192] = {.lex_state = 8},
  [193] = {.lex_state = 8},
  [194] = {.lex_state = 8},
  [195] = {.lex_state = 8},
  [196] = {.lex_state = 8},
  [197] = {.lex_state = 8},
  [198] = {.lex_state = 8},
  [199] = {.lex_state = 8},
  [200] = {.lex_state = 8},
  [201] = {.lex_state = 8},
  [202] = {.lex_state = 8},
  [203] = {.lex_state = 8},
  [204] = {.lex_state = 8},
  [205] = {.lex_state = 8},
  [206] = {.lex_state = 8},
  [207] = {.lex_state = 8},
  [208] = {.lex_state = 8},
  [209] = {.lex_state = 8},
  [210] = {.lex_state = 8},
  [211] = {.lex_state = 8},
  [212] = {.lex_state = 8},
  [213] = {.lex_state = 8},
  [214] = {.lex_state = 8},
  [215] = {.lex_state = 8},
  [216] = {.lex_state = 8},
  [217] = {.lex_state = 8},
  [218] = {.lex_state = 8},
  [219] = {.lex_state = 8},
  [220] = {.lex_state = 8},
  [221] = {.lex_state = 8},
  [222] = {.lex_state = 8},
  [223] = {.lex_state = 8},
  [224] = {.lex_state = 8},
  [225] = {.lex_state = 10},
  [226] = {.lex_state = 10},
  [227] = {.lex_state = 147},
  [228] = {.lex_state = 147},
  [229] = {.lex_state = 147},
  [230] = {.lex_state = 10},
  [231] = {.lex_state = 14},
  [232] = {.lex_state = 14},
  [233] = {.lex_state = 14},
  [234] = {.lex_state = 10},
  [235] = {.lex_state = 14},
  [236] = {.lex_state = 14},
  [237] = {.lex_state = 14},
  [238] = {.lex_state = 10},
  [239] = {.lex_state = 14},
  [240] = {.lex_state = 14},
  [241] = {.lex_state = 147},
  [242] = {.lex_state = 147},
  [243] = {.lex_state = 147},
  [244] = {.lex_state = 147},
  [245] = {.lex_state = 1},
  [246] = {.lex_state = 1},
  [247] = {.lex_state = 1},
  [248] = {.lex_state = 147},
  [249] = {.lex_state = 1},
  [250] = {.lex_state = 0},
  [251] = {.lex_state = 1},
  [252] = {.lex_state = 1},
  [253] = {.lex_state = 1},
  [254] = {.lex_state = 148},
  [255] = {.lex_state = 1},
  [256] = {.lex_state = 1},
  [257] = {.lex_state = 1},
  [258] = {.lex_state = 1},
  [259] = {.lex_state = 1},
  [260] = {.lex_state = 1},
  [261] = {.lex_state = 24},
  [262] = {.lex_state = 24},
  [263] = {.lex_state = 148},
  [264] = {.lex_state = 148},
  [265] = {.lex_state = 148},
  [266] = {.lex_state = 148},
  [267] = {.lex_state = 148},
  [268] = {.lex_state = 148},
  [269] = {.lex_state = 24},
  [270] = {.lex_state = 24},
  [271] = {.lex_state = 24},
  [272] = {.lex_state = 24},
  [273] = {.lex_state = 24},
  [274] = {.lex_state = 148},
  [275] = {.lex_state = 24},
  [276] = {.lex_state = 148},
  [277] = {.lex_state = 148},
  [278] = {.lex_state = 148},
  [279] = {.lex_state = 148},
  [280] = {.lex_state = 148},
  [281] = {.lex_state = 148},
  [282] = {.lex_state = 148},
  [283] = {.lex_state = 148},
  [284] = {.lex_state = 148},
  [285] = {.lex_state = 147},
  [286] = {.lex_state = 148},
  [287] = {.lex_state = 148},
  [288] = {.lex_state = 148},
  [289] = {.lex_state = 148},
  [290] = {.lex_state = 148},
  [291] = {.lex_state = 148},
  [292] = {.lex_state = 147},
  [293] = {.lex_state = 148},
  [294] = {.lex_state = 148},
  [295] = {.lex_state = 148},
  [296] = {.lex_state = 148},
  [297] = {.lex_state = 148},
  [298] = {.lex_state = 148},
  [299] = {.lex_state = 148},
  [300] = {.lex_state = 148},
  [301] = {.lex_state = 148},
  [302] = {.lex_state = 148},
  [303] = {.lex_state = 148},
  [304] = {.lex_state = 148},
  [305] = {.lex_state = 147},
  [306] = {.lex_state = 147},
  [307] = {.lex_state = 147},
  [308] = {.lex_state = 1},
  [309] = {.lex_state = 147},
  [310] = {.lex_state = 16},
  [311] = {.lex_state = 15},
  [312] = {.lex_state = 147},
  [313] = {.lex_state = 147},
  [314] = {.lex_state = 10},
  [315] = {.lex_state = 147},
  [316] = {.lex_state = 147},
  [317] = {.lex_state = 147},
  [318] = {.lex_state = 17},
  [319] = {.lex_state = 1},
  [320] = {.lex_state = 147},
  [321] = {.lex_state = 16},
  [322] = {.lex_state = 147},
  [323] = {.lex_state = 147},
  [324] = {.lex_state = 147},
  [325] = {.lex_state = 16},
  [326] = {.lex_state = 15},
  [327] = {.lex_state = 1},
  [328] = {.lex_state = 147},
  [329] = {.lex_state = 147},
  [330] = {.lex_state = 147},
  [331] = {.lex_state = 17},
  [332] = {.lex_state = 15},
  [333] = {.lex_state = 1},
  [334] = {.lex_state = 147},
  [335] = {.lex_state = 1},
  [336] = {.lex_state = 16},
  [337] = {.lex_state = 15},
  [338] = {.lex_state = 17},
  [339] = {.lex_state = 147},
  [340] = {.lex_state = 147},
  [341] = {.lex_state = 147},
  [342] = {.lex_state = 15},
  [343] = {.lex_state = 1},
  [344] = {.lex_state = 147},
  [345] = {.lex_state = 147},
  [346] = {.lex_state = 17},
  [347] = {.lex_state = 147},
  [348] = {.lex_state = 147},
  [349] = {.lex_state = 1},
  [350] = {.lex_state = 147},
  [351] = {.lex_state = 1},
  [352] = {.lex_state = 16},
  [353] = {.lex_state = 147},
  [354] = {.lex_state = 1},
  [355] = {.lex_state = 1},
  [356] = {.lex_state = 16},
  [357] = {.lex_state = 17},
  [358] = {.lex_state = 16},
  [359] = {.lex_state = 147},
  [360] = {.lex_state = 147},
  [361] = {.lex_state = 15},
  [362] = {.lex_state = 147},
  [363] = {.lex_state = 16},
  [364] = {.lex_state = 147},
  [365] = {.lex_state = 15},
  [366] = {.lex_state = 147},
  [367] = {.lex_state = 17},
  [368] = {.lex_state = 15},
  [369] = {.lex_state = 147},
  [370] = {.lex_state = 147},
  [371] = {.lex_state = 147},
  [372] = {.lex_state = 147},
  [373] = {.lex_state = 17},
  [374] = {.lex_state = 147},
  [375] = {.lex_state = 147},
  [376] = {.lex_state = 147},
  [377] = {.lex_state = 0},
  [378] = {.lex_state = 147},
  [379] = {.lex_state = 147},
  [380] = {.lex_state = 147},
  [381] = {.lex_state = 147},
  [382] = {.lex_state = 147},
  [383] = {.lex_state = 147},
  [384] = {.lex_state = 147},
  [385] = {.lex_state = 147},
  [386] = {.lex_state = 147},
  [387] = {.lex_state = 147},
  [388] = {.lex_state = 147},
  [389] = {.lex_state = 147},
  [390] = {.lex_state = 147},
  [391] = {.lex_state = 147},
  [392] = {.lex_state = 147},
  [393] = {.lex_state = 147},
  [394] = {.lex_state = 147},
  [395] = {.lex_state = 147},
  [396] = {.lex_state = 147},
  [397] = {.lex_state = 147},
  [398] = {.lex_state = 0},
  [399] = {.lex_state = 147},
  [400] = {.lex_state = 147},
  [401] = {.lex_state = 147},
  [402] = {.lex_state = 0},
  [403] = {.lex_state = 147},
  [404] = {.lex_state = 147},
  [405] = {.lex_state = 147},
  [406] = {.lex_state = 147},
  [407] = {.lex_state = 147},
  [408] = {.lex_state = 147},
  [409] = {.lex_state = 147},
  [410] = {.lex_state = 147},
  [411] = {.lex_state = 17},
  [412] = {.lex_state = 147},
  [413] = {.lex_state = 0},
  [414] = {.lex_state = 147},
  [415] = {.lex_state = 147},
  [416] = {.lex_state = 147},
  [417] = {.lex_state = 147},
  [418] = {.lex_state = 147},
  [419] = {.lex_state = 17},
  [420] = {.lex_state = 17},
  [421] = {.lex_state = 147},
  [422] = {.lex_state = 147},
  [423] = {.lex_state = 147},
  [424] = {.lex_state = 17},
  [425] = {.lex_state = 17},
  [426] = {.lex_state = 147},
  [427] = {.lex_state = 0},
  [428] = {.lex_state = 17},
  [429] = {.lex_state = 147},
  [430] = {.lex_state = 147},
  [431] = {.lex_state = 147},
  [432] = {.lex_state = 147},
  [433] = {.lex_state = 147},
  [434] = {.lex_state = 147},
  [435] = {.lex_state = 147},
  [436] = {.lex_state = 147},
  [437] = {.lex_state = 147},
  [438] = {.lex_state = 147},
  [439] = {.lex_state = 147},
  [440] = {.lex_state = 147},
  [441] = {.lex_state = 147},
  [442] = {.lex_state = 147},
  [443] = {.lex_state = 147},
  [444] = {.lex_state = 147},
  [445] = {.lex_state = 147},
  [446] = {.lex_state = 147},
  [447] = {.lex_state = 147},
  [448] = {.lex_state = 147},
  [449] = {.lex_state = 147},
  [450] = {.lex_state = 147},
  [451] = {.lex_state = 147},
  [452] = {.lex_state = 25},
  [453] = {.lex_state = 147},
  [454] = {.lex_state = 147},
  [455] = {.lex_state = 147},
  [456] = {.lex_state = 147},
  [457] = {.lex_state = 147},
  [458] = {.lex_state = 147},
  [459] = {.lex_state = 147},
  [460] = {.lex_state = 147},
  [461] = {.lex_state = 12},
  [462] = {.lex_state = 17},
  [463] = {.lex_state = 147},
  [464] = {.lex_state = 147},
  [465] = {.lex_state = 147},
  [466] = {.lex_state = 25},
  [467] = {.lex_state = 147},
  [468] = {.lex_state = 147},
  [469] = {.lex_state = 147},
  [470] = {.lex_state = 25},
  [471] = {.lex_state = 147},
  [472] = {.lex_state = 147},
  [473] = {.lex_state = 147},
  [474] = {.lex_state = 147},
  [475] = {.lex_state = 147},
  [476] = {.lex_state = 147},
  [477] = {.lex_state = 147},
  [478] = {.lex_state = 147},
  [479] = {.lex_state = 147},
  [480] = {.lex_state = 147},
  [481] = {.lex_state = 25},
  [482] = {.lex_state = 147},
  [483] = {.lex_state = 147},
  [484] = {.lex_state = 25},
  [485] = {.lex_state = 147},
  [486] = {.lex_state = 147},
  [487] = {.lex_state = 147},
  [488] = {.lex_state = 147},
  [489] = {.lex_state = 147},
  [490] = {.lex_state = 147},
  [491] = {.lex_state = 25},
  [492] = {.lex_state = 147},
  [493] = {.lex_state = 0},
  [494] = {.lex_state = 147},
  [495] = {.lex_state = 147},
  [496] = {.lex_state = 25},
  [497] = {.lex_state = 147},
  [498] = {.lex_state = 147},
  [499] = {.lex_state = 147},
  [500] = {.lex_state = 147},
  [501] = {.lex_state = 147},
  [502] = {.lex_state = 147},
  [503] = {.lex_state = 0},
  [504] = {.lex_state = 0},
  [505] = {.lex_state = 147},
  [506] = {.lex_state = 0},
  [507] = {.lex_state = 12},
  [508] = {.lex_state = 147},
  [509] = {.lex_state = 147},
  [510] = {.lex_state = 147},
  [511] = {.lex_state = 147},
  [512] = {.lex_state = 147},
  [513] = {.lex_state = 0},
  [514] = {.lex_state = 0},
  [515] = {.lex_state = 16},
  [516] = {.lex_state = 147},
  [517] = {.lex_state = 147},
  [518] = {.lex_state = 15},
  [519] = {.lex_state = 147},
  [520] = {.lex_state = 147},
  [521] = {.lex_state = 147},
  [522] = {.lex_state = 147},
  [523] = {.lex_state = 147},
  [524] = {.lex_state = 147},
  [525] = {.lex_state = 147},
  [526] = {.lex_state = 147},
  [527] = {.lex_state = 147},
  [528] = {.lex_state = 147},
  [529] = {.lex_state = 147},
  [530] = {.lex_state = 0},
  [531] = {.lex_state = 0},
  [532] = {.lex_state = 147},
  [533] = {.lex_state = 0},
  [534] = {.lex_state = 0},
  [535] = {.lex_state = 0},
  [536] = {.lex_state = 0},
  [537] = {.lex_state = 0},
  [538] = {.lex_state = 0},
  [539] = {.lex_state = 0},
  [540] = {.lex_state = 0},
  [541] = {.lex_state = 147},
  [542] = {.lex_state = 147},
  [543] = {.lex_state = 147},
  [544] = {.lex_state = 0},
  [545] = {.lex_state = 147},
  [546] = {.lex_state = 0},
  [547] = {.lex_state = 147},
  [548] = {.lex_state = 147},
  [549] = {.lex_state = 12},
  [550] = {.lex_state = 0},
  [551] = {.lex_state = 147},
  [552] = {.lex_state = 0},
  [553] = {.lex_state = 0},
  [554] = {.lex_state = 147},
  [555] = {.lex_state = 0},
  [556] = {.lex_state = 0},
  [557] = {.lex_state = 0},
  [558] = {.lex_state = 147},
  [559] = {.lex_state = 147},
  [560] = {.lex_state = 147},
  [561] = {.lex_state = 0},
  [562] = {.lex_state = 0},
  [563] = {.lex_state = 0},
  [564] = {.lex_state = 0},
  [565] = {.lex_state = 0},
  [566] = {.lex_state = 14},
  [567] = {.lex_state = 0},
  [568] = {.lex_state = 0},
  [569] = {.lex_state = 0},
  [570] = {.lex_state = 0},
  [571] = {.lex_state = 0},
  [572] = {.lex_state = 12},
  [573] = {.lex_state = 147},
  [574] = {.lex_state = 147},
  [575] = {.lex_state = 0},
  [576] = {.lex_state = 147},
  [577] = {.lex_state = 147},
  [578] = {.lex_state = 0},
  [579] = {.lex_state = 0},
  [580] = {.lex_state = 0},
  [581] = {.lex_state = 147},
  [582] = {.lex_state = 0},
  [583] = {.lex_state = 147},
  [584] = {.lex_state = 0},
  [585] = {.lex_state = 0},
  [586] = {.lex_state = 0},
  [587] = {.lex_state = 147},
  [588] = {.lex_state = 0},
  [589] = {.lex_state = 0},
  [590] = {.lex_state = 0},
  [591] = {.lex_state = 0},
  [592] = {.lex_state = 147},
  [593] = {.lex_state = 147},
  [594] = {.lex_state = 147},
  [595] = {.lex_state = 0},
  [596] = {.lex_state = 1},
  [597] = {.lex_state = 147},
  [598] = {.lex_state = 147},
  [599] = {.lex_state = 0},
  [600] = {.lex_state = 0},
  [601] = {.lex_state = 0},
  [602] = {.lex_state = 0},
  [603] = {.lex_state = 0},
  [604] = {.lex_state = 147},
  [605] = {.lex_state = 0},
  [606] = {.lex_state = 0},
  [607] = {.lex_state = 0},
  [608] = {.lex_state = 0},
  [609] = {.lex_state = 0},
  [610] = {.lex_state = 0},
  [611] = {.lex_state = 0},
  [612] = {.lex_state = 0},
  [613] = {.lex_state = 0},
  [614] = {.lex_state = 0},
  [615] = {.lex_state = 1},
  [616] = {.lex_state = 0},
  [617] = {.lex_state = 1},
  [618] = {.lex_state = 0},
  [619] = {.lex_state = 147},
  [620] = {.lex_state = 0},
  [621] = {.lex_state = 0},
  [622] = {.lex_state = 1},
  [623] = {.lex_state = 0},
  [624] = {.lex_state = 0},
  [625] = {.lex_state = 147},
  [626] = {.lex_state = 147},
  [627] = {.lex_state = 12},
  [628] = {.lex_state = 147},
  [629] = {.lex_state = 0},
  [630] = {.lex_state = 0},
  [631] = {.lex_state = 0},
  [632] = {.lex_state = 0},
  [633] = {.lex_state = 1},
  [634] = {.lex_state = 1},
  [635] = {.lex_state = 0},
  [636] = {.lex_state = 0},
  [637] = {.lex_state = 147},
  [638] = {.lex_state = 0},
  [639] = {.lex_state = 147},
  [640] = {.lex_state = 0},
  [641] = {.lex_state = 0},
  [642] = {.lex_state = 0},
  [643] = {.lex_state = 147},
  [644] = {.lex_state = 0},
  [645] = {.lex_state = 0},
  [646] = {.lex_state = 0},
  [647] = {.lex_state = 0},
  [648] = {.lex_state = 0},
  [649] = {.lex_state = 1},
  [650] = {.lex_state = 0},
  [651] = {.lex_state = 0},
  [652] = {.lex_state = 147},
  [653] = {.lex_state = 147},
  [654] = {.lex_state = 0},
  [655] = {.lex_state = 0},
  [656] = {.lex_state = 147},
  [657] = {.lex_state = 0},
  [658] = {.lex_state = 0},
  [659] = {.lex_state = 0},
  [660] = {.lex_state = 0},
  [661] = {.lex_state = 0},
  [662] = {.lex_state = 0},
  [663] = {.lex_state = 0},
  [664] = {.lex_state = 0},
  [665] = {.lex_state = 0},
  [666] = {.lex_state = 147},
  [667] = {.lex_state = 0},
  [668] = {.lex_state = 0},
  [669] = {.lex_state = 0},
  [670] = {.lex_state = 147},
  [671] = {.lex_state = 147},
  [672] = {.lex_state = 0},
  [673] = {.lex_state = 147},
  [674] = {.lex_state = 0},
  [675] = {.lex_state = 0},
  [676] = {.lex_state = 0},
  [677] = {.lex_state = 0},
  [678] = {.lex_state = 147},
  [679] = {.lex_state = 1},
  [680] = {.lex_state = 0},
  [681] = {.lex_state = 0},
  [682] = {.lex_state = 0},
  [683] = {.lex_state = 0},
  [684] = {.lex_state = 1},
  [685] = {.lex_state = 147},
  [686] = {.lex_state = 0},
  [687] = {.lex_state = 0},
  [688] = {.lex_state = 147},
  [689] = {.lex_state = 147},
  [690] = {.lex_state = 14},
  [691] = {.lex_state = 0},
  [692] = {.lex_state = 147},
  [693] = {.lex_state = 147},
  [694] = {.lex_state = 147},
  [695] = {.lex_state = 14},
  [696] = {.lex_state = 0},
  [697] = {.lex_state = 0},
  [698] = {.lex_state = 0},
  [699] = {.lex_state = 0},
  [700] = {.lex_state = 147},
  [701] = {.lex_state = 0},
  [702] = {.lex_state = 0},
  [703] = {.lex_state = 0},
  [704] = {.lex_state = 0},
  [705] = {.lex_state = 0},
  [706] = {.lex_state = 0},
  [707] = {.lex_state = 0},
  [708] = {.lex_state = 0},
  [709] = {.lex_state = 0},
  [710] = {.lex_state = 0},
  [711] = {.lex_state = 0},
  [712] = {.lex_state = 0},
  [713] = {.lex_state = 0},
  [714] = {.lex_state = 0},
  [715] = {.lex_state = 0},
  [716] = {.lex_state = 0},
  [717] = {.lex_state = 0},
  [718] = {.lex_state = 0},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
  [0] = {
    [ts_builtin_sym_end] = ACTIONS(1),
    [sym_comment] = ACTIONS(3),
    [sym_bare_id] = ACTIONS(1),
    [anon_sym_PERCENT] = ACTIONS(1),
    [anon_sym_AT] = ACTIONS(1),
    [anon_sym_CARET] = ACTIONS(1),
    [anon_sym_true] = ACTIONS(1),
    [anon_sym_false] = ACTIONS(1),
    [sym_unit_literal] = ACTIONS(1),
    [sym_integer_type] = ACTIONS(1),
    [sym_float_type] = ACTIONS(1),
    [sym_none_type] = ACTIONS(1),
    [sym__static_dim] = ACTIONS(1),
    [anon_sym_QMARK] = ACTIONS(1),
    [anon_sym_x] = ACTIONS(1),
    [anon_sym_STAR] = ACTIONS(1),
    [anon_sym_tensor] = ACTIONS(1),
    [anon_sym_LT] = ACTIONS(1),
    [anon_sym_COMMA] = ACTIONS(1),
    [anon_sym_GT] = ACTIONS(1),
    [anon_sym_memref] = ACTIONS(1),
    [anon_sym_strided] = ACTIONS(1),
    [anon_sym_LBRACK] = ACTIONS(1),
    [anon_sym_RBRACK] = ACTIONS(1),
    [anon_sym_offset] = ACTIONS(1),
    [anon_sym_COLON] = ACTIONS(1),
    [anon_sym_vector] = ACTIONS(1),
    [anon_sym_DASH_GT] = ACTIONS(1),
    [anon_sym_LPAREN] = ACTIONS(1),
    [anon_sym_RPAREN] = ACTIONS(1),
    [anon_sym_tuple] = ACTIONS(1),
    [anon_sym_complex] = ACTIONS(1),
    [anon_sym_BANG] = ACTIONS(1),
    [anon_sym_DOT] = ACTIONS(1),
    [sym__dialect_type_body_token] = ACTIONS(1),
    [anon_sym_POUND] = ACTIONS(1),
    [anon_sym_dense] = ACTIONS(1),
    [anon_sym_array] = ACTIONS(1),
    [anon_sym_LBRACE] = ACTIONS(1),
    [anon_sym_RBRACE] = ACTIONS(1),
    [anon_sym_EQ] = ACTIONS(1),
    [anon_sym_affine_map] = ACTIONS(1),
    [anon_sym_affine_set] = ACTIONS(1),
    [sym__custom_op_keyword] = ACTIONS(1),
    [anon_sym_loc] = ACTIONS(1),
    [anon_sym_unknown] = ACTIONS(1),
    [anon_sym_fused] = ACTIONS(1),
    [anon_sym_callsite] = ACTIONS(1),
    [anon_sym_at] = ACTIONS(1),
  },
  [1] = {
    [sym_source_file] = STATE(697),
    [sym_value_id] = STATE(384),
    [sym_operation] = STATE(244),
    [sym_op_result_list] = STATE(334),
    [sym_op_result] = STATE(394),
    [sym_generic_operation] = STATE(264),
    [sym_custom_operation] = STATE(264),
    [sym__toplevel] = STATE(244),
    [aux_sym_source_file_repeat1] = STATE(244),
    [ts_builtin_sym_end] = ACTIONS(5),
    [sym_comment] = ACTIONS(3),
    [sym_bare_id] = ACTIONS(7),
    [anon_sym_PERCENT] = ACTIONS(9),
    [sym_string_literal] = ACTIONS(11),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 30,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(13), 1,
      anon_sym_AT,
    ACTIONS(15), 1,
      sym_integer_literal,
    ACTIONS(21), 1,
      sym_unit_literal,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(29), 1,
      anon_sym_LBRACK,
    ACTIONS(31), 1,
      anon_sym_RBRACK,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    ACTIONS(43), 1,
      anon_sym_POUND,
    ACTIONS(45), 1,
      anon_sym_dense,
    ACTIONS(47), 1,
      anon_sym_array,
    ACTIONS(49), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_affine_map,
    ACTIONS(53), 1,
      anon_sym_affine_set,
    STATE(315), 1,
      sym_bool_literal,
    STATE(548), 1,
      sym__array_elements,
    STATE(609), 1,
      sym__type_list_parens,
    ACTIONS(17), 2,
      sym_float_literal,
      sym_string_literal,
    ACTIONS(19), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(81), 3,
      sym_attribute_alias,
      sym_dialect_attribute,
      sym_builtin_attribute,
    STATE(89), 3,
      sym_dense_attribute,
      sym_affine_map,
      sym_affine_set,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
    STATE(369), 7,
      sym_symbol_ref_id,
      sym_type,
      sym_attribute,
      sym_array_attribute,
      sym_dictionary_attribute,
      sym__attribute_value,
      sym_typed_attribute,
  [113] = 30,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(13), 1,
      anon_sym_AT,
    ACTIONS(15), 1,
      sym_integer_literal,
    ACTIONS(21), 1,
      sym_unit_literal,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(29), 1,
      anon_sym_LBRACK,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    ACTIONS(43), 1,
      anon_sym_POUND,
    ACTIONS(45), 1,
      anon_sym_dense,
    ACTIONS(47), 1,
      anon_sym_array,
    ACTIONS(49), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_affine_map,
    ACTIONS(53), 1,
      anon_sym_affine_set,
    ACTIONS(55), 1,
      anon_sym_RBRACK,
    STATE(315), 1,
      sym_bool_literal,
    STATE(529), 1,
      sym__array_elements,
    STATE(609), 1,
      sym__type_list_parens,
    ACTIONS(17), 2,
      sym_float_literal,
      sym_string_literal,
    ACTIONS(19), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(81), 3,
      sym_attribute_alias,
      sym_dialect_attribute,
      sym_builtin_attribute,
    STATE(89), 3,
      sym_dense_attribute,
      sym_affine_map,
      sym_affine_set,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
    STATE(369), 7,
      sym_symbol_ref_id,
      sym_type,
      sym_attribute,
      sym_array_attribute,
      sym_dictionary_attribute,
      sym__attribute_value,
      sym_typed_attribute,
  [226] = 29,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(13), 1,
      anon_sym_AT,
    ACTIONS(15), 1,
      sym_integer_literal,
    ACTIONS(21), 1,
      sym_unit_literal,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(29), 1,
      anon_sym_LBRACK,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    ACTIONS(43), 1,
      anon_sym_POUND,
    ACTIONS(45), 1,
      anon_sym_dense,
    ACTIONS(47), 1,
      anon_sym_array,
    ACTIONS(49), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_affine_map,
    ACTIONS(53), 1,
      anon_sym_affine_set,
    STATE(315), 1,
      sym_bool_literal,
    STATE(589), 1,
      sym__array_elements,
    STATE(609), 1,
      sym__type_list_parens,
    ACTIONS(17), 2,
      sym_float_literal,
      sym_string_literal,
    ACTIONS(19), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(81), 3,
      sym_attribute_alias,
      sym_dialect_attribute,
      sym_builtin_attribute,
    STATE(89), 3,
      sym_dense_attribute,
      sym_affine_map,
      sym_affine_set,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
    STATE(369), 7,
      sym_symbol_ref_id,
      sym_type,
      sym_attribute,
      sym_array_attribute,
      sym_dictionary_attribute,
      sym__attribute_value,
      sym_typed_attribute,
  [336] = 29,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(13), 1,
      anon_sym_AT,
    ACTIONS(15), 1,
      sym_integer_literal,
    ACTIONS(21), 1,
      sym_unit_literal,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(29), 1,
      anon_sym_LBRACK,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    ACTIONS(43), 1,
      anon_sym_POUND,
    ACTIONS(45), 1,
      anon_sym_dense,
    ACTIONS(47), 1,
      anon_sym_array,
    ACTIONS(49), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_affine_map,
    ACTIONS(53), 1,
      anon_sym_affine_set,
    STATE(315), 1,
      sym_bool_literal,
    STATE(609), 1,
      sym__type_list_parens,
    STATE(662), 1,
      sym__array_elements,
    ACTIONS(17), 2,
      sym_float_literal,
      sym_string_literal,
    ACTIONS(19), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(81), 3,
      sym_attribute_alias,
      sym_dialect_attribute,
      sym_builtin_attribute,
    STATE(89), 3,
      sym_dense_attribute,
      sym_affine_map,
      sym_affine_set,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
    STATE(369), 7,
      sym_symbol_ref_id,
      sym_type,
      sym_attribute,
      sym_array_attribute,
      sym_dictionary_attribute,
      sym__attribute_value,
      sym_typed_attribute,
  [446] = 28,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(13), 1,
      anon_sym_AT,
    ACTIONS(15), 1,
      sym_integer_literal,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(29), 1,
      anon_sym_LBRACK,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    ACTIONS(43), 1,
      anon_sym_POUND,
    ACTIONS(45), 1,
      anon_sym_dense,
    ACTIONS(47), 1,
      anon_sym_array,
    ACTIONS(49), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_affine_map,
    ACTIONS(53), 1,
      anon_sym_affine_set,
    ACTIONS(57), 1,
      sym_unit_literal,
    STATE(315), 1,
      sym_bool_literal,
    STATE(609), 1,
      sym__type_list_parens,
    ACTIONS(17), 2,
      sym_float_literal,
      sym_string_literal,
    ACTIONS(19), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(81), 3,
      sym_attribute_alias,
      sym_dialect_attribute,
      sym_builtin_attribute,
    STATE(89), 3,
      sym_dense_attribute,
      sym_affine_map,
      sym_affine_set,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
    STATE(517), 7,
      sym_symbol_ref_id,
      sym_type,
      sym_attribute,
      sym_array_attribute,
      sym_dictionary_attribute,
      sym__attribute_value,
      sym_typed_attribute,
  [553] = 28,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(13), 1,
      anon_sym_AT,
    ACTIONS(15), 1,
      sym_integer_literal,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(29), 1,
      anon_sym_LBRACK,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    ACTIONS(43), 1,
      anon_sym_POUND,
    ACTIONS(45), 1,
      anon_sym_dense,
    ACTIONS(47), 1,
      anon_sym_array,
    ACTIONS(49), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_affine_map,
    ACTIONS(53), 1,
      anon_sym_affine_set,
    ACTIONS(59), 1,
      sym_unit_literal,
    STATE(315), 1,
      sym_bool_literal,
    STATE(609), 1,
      sym__type_list_parens,
    ACTIONS(17), 2,
      sym_float_literal,
      sym_string_literal,
    ACTIONS(19), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(81), 3,
      sym_attribute_alias,
      sym_dialect_attribute,
      sym_builtin_attribute,
    STATE(89), 3,
      sym_dense_attribute,
      sym_affine_map,
      sym_affine_set,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
    STATE(417), 7,
      sym_symbol_ref_id,
      sym_type,
      sym_attribute,
      sym_array_attribute,
      sym_dictionary_attribute,
      sym__attribute_value,
      sym_typed_attribute,
  [660] = 27,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(61), 1,
      anon_sym_PERCENT,
    ACTIONS(63), 1,
      anon_sym_AT,
    ACTIONS(67), 1,
      anon_sym_tensor,
    ACTIONS(69), 1,
      anon_sym_LT,
    ACTIONS(71), 1,
      anon_sym_GT,
    ACTIONS(73), 1,
      anon_sym_memref,
    ACTIONS(75), 1,
      anon_sym_LBRACK,
    ACTIONS(77), 1,
      anon_sym_vector,
    ACTIONS(79), 1,
      anon_sym_tuple,
    ACTIONS(81), 1,
      anon_sym_complex,
    ACTIONS(83), 1,
      anon_sym_BANG,
    ACTIONS(85), 1,
      anon_sym_POUND,
    ACTIONS(87), 1,
      sym__dialect_attr_body_token,
    ACTIONS(89), 1,
      anon_sym_dense,
    ACTIONS(91), 1,
      anon_sym_array,
    ACTIONS(93), 1,
      anon_sym_LBRACE,
    ACTIONS(95), 1,
      anon_sym_affine_map,
    ACTIONS(97), 1,
      anon_sym_affine_set,
    STATE(595), 1,
      sym__type_list_parens,
    STATE(109), 3,
      sym_attribute_alias,
      sym_dialect_attribute,
      sym_builtin_attribute,
    STATE(110), 3,
      sym_dense_attribute,
      sym_affine_map,
      sym_affine_set,
    ACTIONS(65), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(112), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(111), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
    STATE(9), 9,
      sym_value_id,
      sym_symbol_ref_id,
      sym_type,
      sym_attribute,
      sym_dialect_attr_body,
      sym__dialect_attr_body_element,
      sym_array_attribute,
      sym_dictionary_attribute,
      aux_sym_dialect_attr_body_repeat1,
  [764] = 27,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(61), 1,
      anon_sym_PERCENT,
    ACTIONS(63), 1,
      anon_sym_AT,
    ACTIONS(67), 1,
      anon_sym_tensor,
    ACTIONS(69), 1,
      anon_sym_LT,
    ACTIONS(73), 1,
      anon_sym_memref,
    ACTIONS(75), 1,
      anon_sym_LBRACK,
    ACTIONS(77), 1,
      anon_sym_vector,
    ACTIONS(79), 1,
      anon_sym_tuple,
    ACTIONS(81), 1,
      anon_sym_complex,
    ACTIONS(83), 1,
      anon_sym_BANG,
    ACTIONS(85), 1,
      anon_sym_POUND,
    ACTIONS(89), 1,
      anon_sym_dense,
    ACTIONS(91), 1,
      anon_sym_array,
    ACTIONS(93), 1,
      anon_sym_LBRACE,
    ACTIONS(95), 1,
      anon_sym_affine_map,
    ACTIONS(97), 1,
      anon_sym_affine_set,
    ACTIONS(99), 1,
      anon_sym_GT,
    ACTIONS(101), 1,
      sym__dialect_attr_body_token,
    STATE(595), 1,
      sym__type_list_parens,
    STATE(109), 3,
      sym_attribute_alias,
      sym_dialect_attribute,
      sym_builtin_attribute,
    STATE(110), 3,
      sym_dense_attribute,
      sym_affine_map,
      sym_affine_set,
    ACTIONS(65), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(112), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(111), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
    STATE(10), 9,
      sym_value_id,
      sym_symbol_ref_id,
      sym_type,
      sym_attribute,
      sym_dialect_attr_body,
      sym__dialect_attr_body_element,
      sym_array_attribute,
      sym_dictionary_attribute,
      aux_sym_dialect_attr_body_repeat1,
  [868] = 27,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(103), 1,
      anon_sym_PERCENT,
    ACTIONS(106), 1,
      anon_sym_AT,
    ACTIONS(112), 1,
      anon_sym_tensor,
    ACTIONS(115), 1,
      anon_sym_LT,
    ACTIONS(118), 1,
      anon_sym_GT,
    ACTIONS(120), 1,
      anon_sym_memref,
    ACTIONS(123), 1,
      anon_sym_LBRACK,
    ACTIONS(126), 1,
      anon_sym_vector,
    ACTIONS(129), 1,
      anon_sym_LPAREN,
    ACTIONS(132), 1,
      anon_sym_tuple,
    ACTIONS(135), 1,
      anon_sym_complex,
    ACTIONS(138), 1,
      anon_sym_BANG,
    ACTIONS(141), 1,
      anon_sym_POUND,
    ACTIONS(144), 1,
      sym__dialect_attr_body_token,
    ACTIONS(147), 1,
      anon_sym_dense,
    ACTIONS(150), 1,
      anon_sym_array,
    ACTIONS(153), 1,
      anon_sym_LBRACE,
    ACTIONS(156), 1,
      anon_sym_affine_map,
    ACTIONS(159), 1,
      anon_sym_affine_set,
    STATE(595), 1,
      sym__type_list_parens,
    STATE(109), 3,
      sym_attribute_alias,
      sym_dialect_attribute,
      sym_builtin_attribute,
    STATE(110), 3,
      sym_dense_attribute,
      sym_affine_map,
      sym_affine_set,
    ACTIONS(109), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(112), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(111), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
    STATE(10), 9,
      sym_value_id,
      sym_symbol_ref_id,
      sym_type,
      sym_attribute,
      sym_dialect_attr_body,
      sym__dialect_attr_body_element,
      sym_array_attribute,
      sym_dictionary_attribute,
      aux_sym_dialect_attr_body_repeat1,
  [972] = 27,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(61), 1,
      anon_sym_PERCENT,
    ACTIONS(63), 1,
      anon_sym_AT,
    ACTIONS(67), 1,
      anon_sym_tensor,
    ACTIONS(69), 1,
      anon_sym_LT,
    ACTIONS(73), 1,
      anon_sym_memref,
    ACTIONS(75), 1,
      anon_sym_LBRACK,
    ACTIONS(77), 1,
      anon_sym_vector,
    ACTIONS(79), 1,
      anon_sym_tuple,
    ACTIONS(81), 1,
      anon_sym_complex,
    ACTIONS(83), 1,
      anon_sym_BANG,
    ACTIONS(85), 1,
      anon_sym_POUND,
    ACTIONS(89), 1,
      anon_sym_dense,
    ACTIONS(91), 1,
      anon_sym_array,
    ACTIONS(93), 1,
      anon_sym_LBRACE,
    ACTIONS(95), 1,
      anon_sym_affine_map,
    ACTIONS(97), 1,
      anon_sym_affine_set,
    ACTIONS(101), 1,
      sym__dialect_attr_body_token,
    ACTIONS(162), 1,
      anon_sym_GT,
    STATE(595), 1,
      sym__type_list_parens,
    STATE(109), 3,
      sym_attribute_alias,
      sym_dialect_attribute,
      sym_builtin_attribute,
    STATE(110), 3,
      sym_dense_attribute,
      sym_affine_map,
      sym_affine_set,
    ACTIONS(65), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(112), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(111), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
    STATE(10), 9,
      sym_value_id,
      sym_symbol_ref_id,
      sym_type,
      sym_attribute,
      sym_dialect_attr_body,
      sym__dialect_attr_body_element,
      sym_array_attribute,
      sym_dictionary_attribute,
      aux_sym_dialect_attr_body_repeat1,
  [1076] = 27,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(61), 1,
      anon_sym_PERCENT,
    ACTIONS(63), 1,
      anon_sym_AT,
    ACTIONS(67), 1,
      anon_sym_tensor,
    ACTIONS(69), 1,
      anon_sym_LT,
    ACTIONS(73), 1,
      anon_sym_memref,
    ACTIONS(75), 1,
      anon_sym_LBRACK,
    ACTIONS(77), 1,
      anon_sym_vector,
    ACTIONS(79), 1,
      anon_sym_tuple,
    ACTIONS(81), 1,
      anon_sym_complex,
    ACTIONS(83), 1,
      anon_sym_BANG,
    ACTIONS(85), 1,
      anon_sym_POUND,
    ACTIONS(89), 1,
      anon_sym_dense,
    ACTIONS(91), 1,
      anon_sym_array,
    ACTIONS(93), 1,
      anon_sym_LBRACE,
    ACTIONS(95), 1,
      anon_sym_affine_map,
    ACTIONS(97), 1,
      anon_sym_affine_set,
    ACTIONS(164), 1,
      anon_sym_GT,
    ACTIONS(166), 1,
      sym__dialect_attr_body_token,
    STATE(595), 1,
      sym__type_list_parens,
    STATE(109), 3,
      sym_attribute_alias,
      sym_dialect_attribute,
      sym_builtin_attribute,
    STATE(110), 3,
      sym_dense_attribute,
      sym_affine_map,
      sym_affine_set,
    ACTIONS(65), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(112), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(111), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
    STATE(13), 9,
      sym_value_id,
      sym_symbol_ref_id,
      sym_type,
      sym_attribute,
      sym_dialect_attr_body,
      sym__dialect_attr_body_element,
      sym_array_attribute,
      sym_dictionary_attribute,
      aux_sym_dialect_attr_body_repeat1,
  [1180] = 27,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(61), 1,
      anon_sym_PERCENT,
    ACTIONS(63), 1,
      anon_sym_AT,
    ACTIONS(67), 1,
      anon_sym_tensor,
    ACTIONS(69), 1,
      anon_sym_LT,
    ACTIONS(73), 1,
      anon_sym_memref,
    ACTIONS(75), 1,
      anon_sym_LBRACK,
    ACTIONS(77), 1,
      anon_sym_vector,
    ACTIONS(79), 1,
      anon_sym_tuple,
    ACTIONS(81), 1,
      anon_sym_complex,
    ACTIONS(83), 1,
      anon_sym_BANG,
    ACTIONS(85), 1,
      anon_sym_POUND,
    ACTIONS(89), 1,
      anon_sym_dense,
    ACTIONS(91), 1,
      anon_sym_array,
    ACTIONS(93), 1,
      anon_sym_LBRACE,
    ACTIONS(95), 1,
      anon_sym_affine_map,
    ACTIONS(97), 1,
      anon_sym_affine_set,
    ACTIONS(101), 1,
      sym__dialect_attr_body_token,
    ACTIONS(168), 1,
      anon_sym_GT,
    STATE(595), 1,
      sym__type_list_parens,
    STATE(109), 3,
      sym_attribute_alias,
      sym_dialect_attribute,
      sym_builtin_attribute,
    STATE(110), 3,
      sym_dense_attribute,
      sym_affine_map,
      sym_affine_set,
    ACTIONS(65), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(112), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(111), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
    STATE(10), 9,
      sym_value_id,
      sym_symbol_ref_id,
      sym_type,
      sym_attribute,
      sym_dialect_attr_body,
      sym__dialect_attr_body_element,
      sym_array_attribute,
      sym_dictionary_attribute,
      aux_sym_dialect_attr_body_repeat1,
  [1284] = 22,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(172), 1,
      anon_sym_tensor,
    ACTIONS(174), 1,
      anon_sym_LT,
    ACTIONS(176), 1,
      anon_sym_GT,
    ACTIONS(178), 1,
      anon_sym_memref,
    ACTIONS(180), 1,
      anon_sym_vector,
    ACTIONS(182), 1,
      anon_sym_tuple,
    ACTIONS(184), 1,
      anon_sym_complex,
    ACTIONS(186), 1,
      anon_sym_BANG,
    ACTIONS(188), 1,
      sym__dialect_type_body_token,
    ACTIONS(190), 1,
      anon_sym_POUND,
    ACTIONS(192), 1,
      anon_sym_dense,
    ACTIONS(194), 1,
      anon_sym_affine_map,
    ACTIONS(196), 1,
      anon_sym_affine_set,
    STATE(624), 1,
      sym__type_list_parens,
    STATE(217), 3,
      sym_attribute_alias,
      sym_dialect_attribute,
      sym_builtin_attribute,
    STATE(219), 3,
      sym_dense_attribute,
      sym_affine_map,
      sym_affine_set,
    ACTIONS(170), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(220), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(16), 5,
      sym_type,
      sym_dialect_type_body,
      sym__dialect_type_body_element,
      sym_attribute,
      aux_sym_dialect_type_body_repeat1,
    STATE(201), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [1369] = 20,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(200), 1,
      sym_bare_id,
    ACTIONS(202), 1,
      anon_sym_AT,
    ACTIONS(205), 1,
      anon_sym_CARET,
    ACTIONS(217), 1,
      anon_sym_LBRACK,
    ACTIONS(220), 1,
      anon_sym_COLON,
    ACTIONS(223), 1,
      anon_sym_LPAREN,
    ACTIONS(226), 1,
      anon_sym_POUND,
    ACTIONS(229), 1,
      anon_sym_dense,
    ACTIONS(232), 1,
      anon_sym_LBRACE,
    ACTIONS(235), 1,
      anon_sym_affine_map,
    ACTIONS(238), 1,
      anon_sym_affine_set,
    STATE(183), 1,
      sym_block_id,
    ACTIONS(208), 2,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(211), 2,
      sym_float_literal,
      sym_string_literal,
    ACTIONS(214), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(81), 3,
      sym_attribute_alias,
      sym_dialect_attribute,
      sym_builtin_attribute,
    STATE(89), 3,
      sym_dense_attribute,
      sym_affine_map,
      sym_affine_set,
    ACTIONS(198), 4,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_RBRACE,
      anon_sym_loc,
    STATE(15), 11,
      sym_symbol_ref_id,
      sym_bool_literal,
      sym_attribute,
      sym_dictionary_attribute,
      aux_sym__custom_operation_body,
      sym__custom_operation_element,
      sym__successor_with_args,
      sym__type_annotation,
      sym_value_use_list_parens,
      sym_successor_list,
      sym_region_list,
  [1450] = 22,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(172), 1,
      anon_sym_tensor,
    ACTIONS(174), 1,
      anon_sym_LT,
    ACTIONS(178), 1,
      anon_sym_memref,
    ACTIONS(180), 1,
      anon_sym_vector,
    ACTIONS(182), 1,
      anon_sym_tuple,
    ACTIONS(184), 1,
      anon_sym_complex,
    ACTIONS(186), 1,
      anon_sym_BANG,
    ACTIONS(190), 1,
      anon_sym_POUND,
    ACTIONS(192), 1,
      anon_sym_dense,
    ACTIONS(194), 1,
      anon_sym_affine_map,
    ACTIONS(196), 1,
      anon_sym_affine_set,
    ACTIONS(241), 1,
      anon_sym_GT,
    ACTIONS(243), 1,
      sym__dialect_type_body_token,
    STATE(624), 1,
      sym__type_list_parens,
    STATE(217), 3,
      sym_attribute_alias,
      sym_dialect_attribute,
      sym_builtin_attribute,
    STATE(219), 3,
      sym_dense_attribute,
      sym_affine_map,
      sym_affine_set,
    ACTIONS(170), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(220), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(19), 5,
      sym_type,
      sym_dialect_type_body,
      sym__dialect_type_body_element,
      sym_attribute,
      aux_sym_dialect_type_body_repeat1,
    STATE(201), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [1535] = 22,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(172), 1,
      anon_sym_tensor,
    ACTIONS(174), 1,
      anon_sym_LT,
    ACTIONS(178), 1,
      anon_sym_memref,
    ACTIONS(180), 1,
      anon_sym_vector,
    ACTIONS(182), 1,
      anon_sym_tuple,
    ACTIONS(184), 1,
      anon_sym_complex,
    ACTIONS(186), 1,
      anon_sym_BANG,
    ACTIONS(190), 1,
      anon_sym_POUND,
    ACTIONS(192), 1,
      anon_sym_dense,
    ACTIONS(194), 1,
      anon_sym_affine_map,
    ACTIONS(196), 1,
      anon_sym_affine_set,
    ACTIONS(245), 1,
      anon_sym_GT,
    ACTIONS(247), 1,
      sym__dialect_type_body_token,
    STATE(624), 1,
      sym__type_list_parens,
    STATE(217), 3,
      sym_attribute_alias,
      sym_dialect_attribute,
      sym_builtin_attribute,
    STATE(219), 3,
      sym_dense_attribute,
      sym_affine_map,
      sym_affine_set,
    ACTIONS(170), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(220), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(18), 5,
      sym_type,
      sym_dialect_type_body,
      sym__dialect_type_body_element,
      sym_attribute,
      aux_sym_dialect_type_body_repeat1,
    STATE(201), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [1620] = 22,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(172), 1,
      anon_sym_tensor,
    ACTIONS(174), 1,
      anon_sym_LT,
    ACTIONS(178), 1,
      anon_sym_memref,
    ACTIONS(180), 1,
      anon_sym_vector,
    ACTIONS(182), 1,
      anon_sym_tuple,
    ACTIONS(184), 1,
      anon_sym_complex,
    ACTIONS(186), 1,
      anon_sym_BANG,
    ACTIONS(190), 1,
      anon_sym_POUND,
    ACTIONS(192), 1,
      anon_sym_dense,
    ACTIONS(194), 1,
      anon_sym_affine_map,
    ACTIONS(196), 1,
      anon_sym_affine_set,
    ACTIONS(243), 1,
      sym__dialect_type_body_token,
    ACTIONS(249), 1,
      anon_sym_GT,
    STATE(624), 1,
      sym__type_list_parens,
    STATE(217), 3,
      sym_attribute_alias,
      sym_dialect_attribute,
      sym_builtin_attribute,
    STATE(219), 3,
      sym_dense_attribute,
      sym_affine_map,
      sym_affine_set,
    ACTIONS(170), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(220), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(19), 5,
      sym_type,
      sym_dialect_type_body,
      sym__dialect_type_body_element,
      sym_attribute,
      aux_sym_dialect_type_body_repeat1,
    STATE(201), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [1705] = 22,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(254), 1,
      anon_sym_tensor,
    ACTIONS(257), 1,
      anon_sym_LT,
    ACTIONS(260), 1,
      anon_sym_GT,
    ACTIONS(262), 1,
      anon_sym_memref,
    ACTIONS(265), 1,
      anon_sym_vector,
    ACTIONS(268), 1,
      anon_sym_LPAREN,
    ACTIONS(271), 1,
      anon_sym_tuple,
    ACTIONS(274), 1,
      anon_sym_complex,
    ACTIONS(277), 1,
      anon_sym_BANG,
    ACTIONS(280), 1,
      sym__dialect_type_body_token,
    ACTIONS(283), 1,
      anon_sym_POUND,
    ACTIONS(286), 1,
      anon_sym_dense,
    ACTIONS(289), 1,
      anon_sym_affine_map,
    ACTIONS(292), 1,
      anon_sym_affine_set,
    STATE(624), 1,
      sym__type_list_parens,
    STATE(217), 3,
      sym_attribute_alias,
      sym_dialect_attribute,
      sym_builtin_attribute,
    STATE(219), 3,
      sym_dense_attribute,
      sym_affine_map,
      sym_affine_set,
    ACTIONS(251), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(220), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(19), 5,
      sym_type,
      sym_dialect_type_body,
      sym__dialect_type_body_element,
      sym_attribute,
      aux_sym_dialect_type_body_repeat1,
    STATE(201), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [1790] = 22,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(172), 1,
      anon_sym_tensor,
    ACTIONS(174), 1,
      anon_sym_LT,
    ACTIONS(178), 1,
      anon_sym_memref,
    ACTIONS(180), 1,
      anon_sym_vector,
    ACTIONS(182), 1,
      anon_sym_tuple,
    ACTIONS(184), 1,
      anon_sym_complex,
    ACTIONS(186), 1,
      anon_sym_BANG,
    ACTIONS(190), 1,
      anon_sym_POUND,
    ACTIONS(192), 1,
      anon_sym_dense,
    ACTIONS(194), 1,
      anon_sym_affine_map,
    ACTIONS(196), 1,
      anon_sym_affine_set,
    ACTIONS(243), 1,
      sym__dialect_type_body_token,
    ACTIONS(295), 1,
      anon_sym_GT,
    STATE(624), 1,
      sym__type_list_parens,
    STATE(217), 3,
      sym_attribute_alias,
      sym_dialect_attribute,
      sym_builtin_attribute,
    STATE(219), 3,
      sym_dense_attribute,
      sym_affine_map,
      sym_affine_set,
    ACTIONS(170), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(220), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(19), 5,
      sym_type,
      sym_dialect_type_body,
      sym__dialect_type_body_element,
      sym_attribute,
      aux_sym_dialect_type_body_repeat1,
    STATE(201), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [1875] = 22,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(172), 1,
      anon_sym_tensor,
    ACTIONS(174), 1,
      anon_sym_LT,
    ACTIONS(178), 1,
      anon_sym_memref,
    ACTIONS(180), 1,
      anon_sym_vector,
    ACTIONS(182), 1,
      anon_sym_tuple,
    ACTIONS(184), 1,
      anon_sym_complex,
    ACTIONS(186), 1,
      anon_sym_BANG,
    ACTIONS(190), 1,
      anon_sym_POUND,
    ACTIONS(192), 1,
      anon_sym_dense,
    ACTIONS(194), 1,
      anon_sym_affine_map,
    ACTIONS(196), 1,
      anon_sym_affine_set,
    ACTIONS(297), 1,
      anon_sym_GT,
    ACTIONS(299), 1,
      sym__dialect_type_body_token,
    STATE(624), 1,
      sym__type_list_parens,
    STATE(217), 3,
      sym_attribute_alias,
      sym_dialect_attribute,
      sym_builtin_attribute,
    STATE(219), 3,
      sym_dense_attribute,
      sym_affine_map,
      sym_affine_set,
    ACTIONS(170), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(220), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(22), 5,
      sym_type,
      sym_dialect_type_body,
      sym__dialect_type_body_element,
      sym_attribute,
      aux_sym_dialect_type_body_repeat1,
    STATE(201), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [1960] = 22,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(172), 1,
      anon_sym_tensor,
    ACTIONS(174), 1,
      anon_sym_LT,
    ACTIONS(178), 1,
      anon_sym_memref,
    ACTIONS(180), 1,
      anon_sym_vector,
    ACTIONS(182), 1,
      anon_sym_tuple,
    ACTIONS(184), 1,
      anon_sym_complex,
    ACTIONS(186), 1,
      anon_sym_BANG,
    ACTIONS(190), 1,
      anon_sym_POUND,
    ACTIONS(192), 1,
      anon_sym_dense,
    ACTIONS(194), 1,
      anon_sym_affine_map,
    ACTIONS(196), 1,
      anon_sym_affine_set,
    ACTIONS(243), 1,
      sym__dialect_type_body_token,
    ACTIONS(301), 1,
      anon_sym_GT,
    STATE(624), 1,
      sym__type_list_parens,
    STATE(217), 3,
      sym_attribute_alias,
      sym_dialect_attribute,
      sym_builtin_attribute,
    STATE(219), 3,
      sym_dense_attribute,
      sym_affine_map,
      sym_affine_set,
    ACTIONS(170), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(220), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(19), 5,
      sym_type,
      sym_dialect_type_body,
      sym__dialect_type_body_element,
      sym_attribute,
      aux_sym_dialect_type_body_repeat1,
    STATE(201), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [2045] = 20,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(13), 1,
      anon_sym_AT,
    ACTIONS(43), 1,
      anon_sym_POUND,
    ACTIONS(45), 1,
      anon_sym_dense,
    ACTIONS(49), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_affine_map,
    ACTIONS(53), 1,
      anon_sym_affine_set,
    ACTIONS(305), 1,
      sym_bare_id,
    ACTIONS(307), 1,
      anon_sym_CARET,
    ACTIONS(311), 1,
      sym_float_literal,
    ACTIONS(313), 1,
      anon_sym_LBRACK,
    ACTIONS(315), 1,
      anon_sym_COLON,
    ACTIONS(317), 1,
      anon_sym_LPAREN,
    STATE(183), 1,
      sym_block_id,
    ACTIONS(19), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(309), 2,
      sym_integer_literal,
      sym__custom_op_keyword,
    STATE(81), 3,
      sym_attribute_alias,
      sym_dialect_attribute,
      sym_builtin_attribute,
    STATE(89), 3,
      sym_dense_attribute,
      sym_affine_map,
      sym_affine_set,
    ACTIONS(303), 4,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      sym_string_literal,
      anon_sym_loc,
    STATE(25), 11,
      sym_symbol_ref_id,
      sym_bool_literal,
      sym_attribute,
      sym_dictionary_attribute,
      aux_sym__custom_operation_body,
      sym__custom_operation_element,
      sym__successor_with_args,
      sym__type_annotation,
      sym_value_use_list_parens,
      sym_successor_list,
      sym_region_list,
  [2125] = 19,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(13), 1,
      anon_sym_AT,
    ACTIONS(43), 1,
      anon_sym_POUND,
    ACTIONS(45), 1,
      anon_sym_dense,
    ACTIONS(49), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_affine_map,
    ACTIONS(53), 1,
      anon_sym_affine_set,
    ACTIONS(305), 1,
      sym_bare_id,
    ACTIONS(313), 1,
      anon_sym_LBRACK,
    ACTIONS(315), 1,
      anon_sym_COLON,
    ACTIONS(317), 1,
      anon_sym_LPAREN,
    ACTIONS(321), 1,
      sym_float_literal,
    STATE(183), 1,
      sym_block_id,
    ACTIONS(19), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(319), 2,
      sym_integer_literal,
      sym__custom_op_keyword,
    STATE(81), 3,
      sym_attribute_alias,
      sym_dialect_attribute,
      sym_builtin_attribute,
    STATE(89), 3,
      sym_dense_attribute,
      sym_affine_map,
      sym_affine_set,
    ACTIONS(303), 5,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
      anon_sym_loc,
    STATE(26), 11,
      sym_symbol_ref_id,
      sym_bool_literal,
      sym_attribute,
      sym_dictionary_attribute,
      aux_sym__custom_operation_body,
      sym__custom_operation_element,
      sym__successor_with_args,
      sym__type_annotation,
      sym_value_use_list_parens,
      sym_successor_list,
      sym_region_list,
  [2203] = 20,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(13), 1,
      anon_sym_AT,
    ACTIONS(43), 1,
      anon_sym_POUND,
    ACTIONS(45), 1,
      anon_sym_dense,
    ACTIONS(49), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_affine_map,
    ACTIONS(53), 1,
      anon_sym_affine_set,
    ACTIONS(307), 1,
      anon_sym_CARET,
    ACTIONS(313), 1,
      anon_sym_LBRACK,
    ACTIONS(315), 1,
      anon_sym_COLON,
    ACTIONS(317), 1,
      anon_sym_LPAREN,
    ACTIONS(325), 1,
      sym_bare_id,
    ACTIONS(329), 1,
      sym_float_literal,
    STATE(183), 1,
      sym_block_id,
    ACTIONS(19), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(327), 2,
      sym_integer_literal,
      sym__custom_op_keyword,
    STATE(81), 3,
      sym_attribute_alias,
      sym_dialect_attribute,
      sym_builtin_attribute,
    STATE(89), 3,
      sym_dense_attribute,
      sym_affine_map,
      sym_affine_set,
    ACTIONS(323), 4,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      sym_string_literal,
      anon_sym_loc,
    STATE(15), 11,
      sym_symbol_ref_id,
      sym_bool_literal,
      sym_attribute,
      sym_dictionary_attribute,
      aux_sym__custom_operation_body,
      sym__custom_operation_element,
      sym__successor_with_args,
      sym__type_annotation,
      sym_value_use_list_parens,
      sym_successor_list,
      sym_region_list,
  [2283] = 19,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(13), 1,
      anon_sym_AT,
    ACTIONS(43), 1,
      anon_sym_POUND,
    ACTIONS(45), 1,
      anon_sym_dense,
    ACTIONS(49), 1,
      anon_sym_LBRACE,
    ACTIONS(51), 1,
      anon_sym_affine_map,
    ACTIONS(53), 1,
      anon_sym_affine_set,
    ACTIONS(313), 1,
      anon_sym_LBRACK,
    ACTIONS(315), 1,
      anon_sym_COLON,
    ACTIONS(317), 1,
      anon_sym_LPAREN,
    ACTIONS(325), 1,
      sym_bare_id,
    ACTIONS(329), 1,
      sym_float_literal,
    STATE(183), 1,
      sym_block_id,
    ACTIONS(19), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(327), 2,
      sym_integer_literal,
      sym__custom_op_keyword,
    STATE(81), 3,
      sym_attribute_alias,
      sym_dialect_attribute,
      sym_builtin_attribute,
    STATE(89), 3,
      sym_dense_attribute,
      sym_affine_map,
      sym_affine_set,
    ACTIONS(323), 5,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
      anon_sym_loc,
    STATE(15), 11,
      sym_symbol_ref_id,
      sym_bool_literal,
      sym_attribute,
      sym_dictionary_attribute,
      aux_sym__custom_operation_body,
      sym__custom_operation_element,
      sym__successor_with_args,
      sym__type_annotation,
      sym_value_use_list_parens,
      sym_successor_list,
      sym_region_list,
  [2361] = 19,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    ACTIONS(333), 1,
      anon_sym_STAR,
    STATE(226), 1,
      aux_sym__ranked_dim_list,
    STATE(495), 1,
      sym_type,
    STATE(609), 1,
      sym__type_list_parens,
    STATE(633), 1,
      sym__dynamic_dim,
    STATE(649), 1,
      sym_dimension,
    ACTIONS(331), 2,
      sym__static_dim,
      anon_sym_QMARK,
    STATE(157), 2,
      sym__unranked_dim_list,
      sym__dim_list,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [2431] = 19,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    ACTIONS(333), 1,
      anon_sym_STAR,
    STATE(226), 1,
      aux_sym__ranked_dim_list,
    STATE(526), 1,
      sym_type,
    STATE(609), 1,
      sym__type_list_parens,
    STATE(633), 1,
      sym__dynamic_dim,
    STATE(649), 1,
      sym_dimension,
    ACTIONS(331), 2,
      sym__static_dim,
      anon_sym_QMARK,
    STATE(153), 2,
      sym__unranked_dim_list,
      sym__dim_list,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [2501] = 19,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    ACTIONS(333), 1,
      anon_sym_STAR,
    STATE(226), 1,
      aux_sym__ranked_dim_list,
    STATE(443), 1,
      sym_type,
    STATE(609), 1,
      sym__type_list_parens,
    STATE(633), 1,
      sym__dynamic_dim,
    STATE(649), 1,
      sym_dimension,
    ACTIONS(331), 2,
      sym__static_dim,
      anon_sym_QMARK,
    STATE(154), 2,
      sym__unranked_dim_list,
      sym__dim_list,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [2571] = 19,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    ACTIONS(333), 1,
      anon_sym_STAR,
    STATE(226), 1,
      aux_sym__ranked_dim_list,
    STATE(468), 1,
      sym_type,
    STATE(609), 1,
      sym__type_list_parens,
    STATE(633), 1,
      sym__dynamic_dim,
    STATE(649), 1,
      sym_dimension,
    ACTIONS(331), 2,
      sym__static_dim,
      anon_sym_QMARK,
    STATE(166), 2,
      sym__unranked_dim_list,
      sym__dim_list,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [2641] = 19,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    ACTIONS(333), 1,
      anon_sym_STAR,
    STATE(226), 1,
      aux_sym__ranked_dim_list,
    STATE(469), 1,
      sym_type,
    STATE(609), 1,
      sym__type_list_parens,
    STATE(633), 1,
      sym__dynamic_dim,
    STATE(649), 1,
      sym_dimension,
    ACTIONS(331), 2,
      sym__static_dim,
      anon_sym_QMARK,
    STATE(167), 2,
      sym__unranked_dim_list,
      sym__dim_list,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [2711] = 19,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    ACTIONS(333), 1,
      anon_sym_STAR,
    STATE(226), 1,
      aux_sym__ranked_dim_list,
    STATE(482), 1,
      sym_type,
    STATE(609), 1,
      sym__type_list_parens,
    STATE(633), 1,
      sym__dynamic_dim,
    STATE(649), 1,
      sym_dimension,
    ACTIONS(331), 2,
      sym__static_dim,
      anon_sym_QMARK,
    STATE(170), 2,
      sym__unranked_dim_list,
      sym__dim_list,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [2781] = 19,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    ACTIONS(333), 1,
      anon_sym_STAR,
    STATE(226), 1,
      aux_sym__ranked_dim_list,
    STATE(483), 1,
      sym_type,
    STATE(609), 1,
      sym__type_list_parens,
    STATE(633), 1,
      sym__dynamic_dim,
    STATE(649), 1,
      sym_dimension,
    ACTIONS(331), 2,
      sym__static_dim,
      anon_sym_QMARK,
    STATE(171), 2,
      sym__unranked_dim_list,
      sym__dim_list,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [2851] = 19,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    ACTIONS(333), 1,
      anon_sym_STAR,
    STATE(226), 1,
      aux_sym__ranked_dim_list,
    STATE(494), 1,
      sym_type,
    STATE(609), 1,
      sym__type_list_parens,
    STATE(633), 1,
      sym__dynamic_dim,
    STATE(649), 1,
      sym_dimension,
    ACTIONS(331), 2,
      sym__static_dim,
      anon_sym_QMARK,
    STATE(152), 2,
      sym__unranked_dim_list,
      sym__dim_list,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [2921] = 17,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    ACTIONS(335), 1,
      sym__static_dim,
    ACTIONS(337), 1,
      anon_sym_LBRACK,
    STATE(42), 1,
      aux_sym__vector_dim_list,
    STATE(605), 1,
      sym_type,
    STATE(609), 1,
      sym__type_list_parens,
    STATE(679), 2,
      sym__scalable_dim,
      sym__vector_dim,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [2984] = 17,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    ACTIONS(335), 1,
      sym__static_dim,
    ACTIONS(337), 1,
      anon_sym_LBRACK,
    STATE(230), 1,
      aux_sym__vector_dim_list,
    STATE(609), 1,
      sym__type_list_parens,
    STATE(635), 1,
      sym_type,
    STATE(679), 2,
      sym__scalable_dim,
      sym__vector_dim,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [3047] = 17,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    ACTIONS(335), 1,
      sym__static_dim,
    ACTIONS(337), 1,
      anon_sym_LBRACK,
    STATE(230), 1,
      aux_sym__vector_dim_list,
    STATE(609), 1,
      sym__type_list_parens,
    STATE(650), 1,
      sym_type,
    STATE(679), 2,
      sym__scalable_dim,
      sym__vector_dim,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [3110] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(343), 1,
      anon_sym_LT,
    STATE(69), 1,
      sym_dialect_type_body,
    ACTIONS(341), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(339), 22,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [3149] = 17,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    ACTIONS(335), 1,
      sym__static_dim,
    ACTIONS(337), 1,
      anon_sym_LBRACK,
    STATE(40), 1,
      aux_sym__vector_dim_list,
    STATE(568), 1,
      sym_type,
    STATE(609), 1,
      sym__type_list_parens,
    STATE(679), 2,
      sym__scalable_dim,
      sym__vector_dim,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [3212] = 17,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    ACTIONS(335), 1,
      sym__static_dim,
    ACTIONS(337), 1,
      anon_sym_LBRACK,
    STATE(230), 1,
      aux_sym__vector_dim_list,
    STATE(575), 1,
      sym_type,
    STATE(609), 1,
      sym__type_list_parens,
    STATE(679), 2,
      sym__scalable_dim,
      sym__vector_dim,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [3275] = 17,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    ACTIONS(335), 1,
      sym__static_dim,
    ACTIONS(337), 1,
      anon_sym_LBRACK,
    STATE(37), 1,
      aux_sym__vector_dim_list,
    STATE(609), 1,
      sym__type_list_parens,
    STATE(675), 1,
      sym_type,
    STATE(679), 2,
      sym__scalable_dim,
      sym__vector_dim,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [3338] = 17,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    ACTIONS(335), 1,
      sym__static_dim,
    ACTIONS(337), 1,
      anon_sym_LBRACK,
    STATE(230), 1,
      aux_sym__vector_dim_list,
    STATE(609), 1,
      sym__type_list_parens,
    STATE(611), 1,
      sym_type,
    STATE(679), 2,
      sym__scalable_dim,
      sym__vector_dim,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [3401] = 17,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    ACTIONS(335), 1,
      sym__static_dim,
    ACTIONS(337), 1,
      anon_sym_LBRACK,
    STATE(36), 1,
      aux_sym__vector_dim_list,
    STATE(609), 1,
      sym__type_list_parens,
    STATE(718), 1,
      sym_type,
    STATE(679), 2,
      sym__scalable_dim,
      sym__vector_dim,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [3464] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(349), 1,
      anon_sym_DASH_GT,
    ACTIONS(347), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(345), 22,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [3500] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(355), 1,
      anon_sym_LT,
    STATE(96), 1,
      sym_dialect_attr_body,
    ACTIONS(353), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(351), 21,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [3538] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(361), 1,
      anon_sym_DOT,
    ACTIONS(359), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(357), 22,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [3574] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(365), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(363), 23,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_LT,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [3608] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(369), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(367), 23,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_DASH_GT,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [3642] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(373), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(371), 23,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_DASH_GT,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [3676] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(361), 1,
      anon_sym_DOT,
    ACTIONS(377), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(375), 21,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [3711] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(381), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(379), 22,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [3744] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(385), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(383), 22,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [3777] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(389), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(387), 22,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [3810] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(393), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(391), 22,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [3843] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(397), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(395), 22,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [3876] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(347), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(345), 22,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [3909] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(401), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(399), 22,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [3942] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(405), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(403), 22,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [3975] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(409), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(407), 22,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [4008] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(413), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(411), 22,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_LT,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [4041] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(417), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(415), 22,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [4074] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(423), 1,
      anon_sym_COLON_COLON,
    ACTIONS(421), 4,
      sym_bare_id,
      sym_integer_literal,
      anon_sym_COLON,
      sym__custom_op_keyword,
    ACTIONS(419), 20,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_LPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [4109] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(427), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(425), 22,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [4142] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(431), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(429), 22,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [4175] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(435), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(433), 22,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [4208] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(439), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(437), 22,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [4241] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(443), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(441), 22,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [4274] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(447), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(445), 22,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [4307] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(451), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(449), 22,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [4340] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(455), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(453), 22,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [4373] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(459), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(457), 22,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [4406] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(463), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(461), 22,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [4439] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(467), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(465), 22,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [4472] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(471), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(469), 22,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [4505] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(475), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(473), 21,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [4537] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(369), 1,
      sym__dialect_attr_body_token,
    ACTIONS(367), 23,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_DASH_GT,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [4569] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(373), 1,
      sym__dialect_attr_body_token,
    ACTIONS(371), 23,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_DASH_GT,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [4601] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(347), 1,
      sym__dialect_attr_body_token,
    ACTIONS(477), 1,
      anon_sym_DASH_GT,
    ACTIONS(345), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [4635] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    ACTIONS(479), 1,
      anon_sym_RPAREN,
    STATE(362), 1,
      sym_type,
    STATE(559), 1,
      sym__type_list,
    STATE(609), 1,
      sym__type_list_parens,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [4691] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    ACTIONS(481), 1,
      anon_sym_GT,
    STATE(362), 1,
      sym_type,
    STATE(569), 1,
      sym__type_list,
    STATE(609), 1,
      sym__type_list_parens,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [4747] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(485), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(483), 21,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [4779] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(489), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(487), 21,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [4811] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    ACTIONS(491), 1,
      anon_sym_GT,
    STATE(362), 1,
      sym_type,
    STATE(530), 1,
      sym__type_list,
    STATE(609), 1,
      sym__type_list_parens,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [4867] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(495), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(493), 21,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [4899] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(499), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(497), 21,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [4931] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    ACTIONS(501), 1,
      anon_sym_RPAREN,
    STATE(362), 1,
      sym_type,
    STATE(597), 1,
      sym__type_list,
    STATE(609), 1,
      sym__type_list_parens,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [4987] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    ACTIONS(503), 1,
      anon_sym_GT,
    STATE(362), 1,
      sym_type,
    STATE(606), 1,
      sym__type_list,
    STATE(609), 1,
      sym__type_list_parens,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [5043] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(507), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(505), 21,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [5075] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(511), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(509), 21,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [5107] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    ACTIONS(513), 1,
      anon_sym_RPAREN,
    STATE(362), 1,
      sym_type,
    STATE(609), 1,
      sym__type_list_parens,
    STATE(625), 1,
      sym__type_list,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [5163] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    ACTIONS(515), 1,
      anon_sym_GT,
    STATE(362), 1,
      sym_type,
    STATE(609), 1,
      sym__type_list_parens,
    STATE(630), 1,
      sym__type_list,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [5219] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(519), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(517), 21,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [5251] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(523), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(521), 21,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [5283] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(527), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(525), 21,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [5315] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    ACTIONS(529), 1,
      anon_sym_RPAREN,
    STATE(362), 1,
      sym_type,
    STATE(577), 1,
      sym__type_list,
    STATE(609), 1,
      sym__type_list_parens,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [5371] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(533), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(531), 21,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [5403] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(537), 1,
      aux_sym_value_id_token1,
    ACTIONS(539), 2,
      anon_sym_POUND,
      sym__dialect_attr_body_token,
    ACTIONS(535), 21,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [5437] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(421), 1,
      sym__dialect_attr_body_token,
    ACTIONS(541), 1,
      anon_sym_COLON_COLON,
    ACTIONS(419), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [5471] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(377), 1,
      sym__dialect_attr_body_token,
    ACTIONS(543), 1,
      anon_sym_DOT,
    ACTIONS(375), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [5505] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(547), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(545), 21,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [5537] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(551), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(549), 21,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [5569] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(359), 1,
      sym__dialect_attr_body_token,
    ACTIONS(543), 1,
      anon_sym_DOT,
    ACTIONS(357), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [5603] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(555), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(553), 21,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [5635] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(353), 1,
      sym__dialect_attr_body_token,
    STATE(131), 1,
      sym_dialect_attr_body,
    ACTIONS(351), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [5669] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(559), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(557), 21,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [5701] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(341), 1,
      sym__dialect_attr_body_token,
    STATE(136), 1,
      sym_dialect_type_body,
    ACTIONS(339), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [5735] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(555), 1,
      sym__dialect_attr_body_token,
    ACTIONS(553), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [5766] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(563), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(561), 20,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_COMMA,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [5797] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(485), 1,
      sym__dialect_attr_body_token,
    ACTIONS(483), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [5828] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(511), 1,
      sym__dialect_attr_body_token,
    ACTIONS(509), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [5859] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(447), 1,
      sym__dialect_attr_body_token,
    ACTIONS(445), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [5890] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(455), 1,
      sym__dialect_attr_body_token,
    ACTIONS(453), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [5921] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(495), 1,
      sym__dialect_attr_body_token,
    ACTIONS(493), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [5952] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(499), 1,
      sym__dialect_attr_body_token,
    ACTIONS(497), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [5983] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(567), 1,
      sym__dialect_attr_body_token,
    ACTIONS(565), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [6014] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(435), 1,
      sym__dialect_attr_body_token,
    ACTIONS(433), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [6045] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(507), 1,
      sym__dialect_attr_body_token,
    ACTIONS(505), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [6076] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(519), 1,
      sym__dialect_attr_body_token,
    ACTIONS(517), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [6107] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(523), 1,
      sym__dialect_attr_body_token,
    ACTIONS(521), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [6138] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(439), 1,
      sym__dialect_attr_body_token,
    ACTIONS(437), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [6169] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(413), 1,
      sym__dialect_attr_body_token,
    ACTIONS(411), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [6200] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(527), 1,
      sym__dialect_attr_body_token,
    ACTIONS(525), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [6231] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(475), 1,
      sym__dialect_attr_body_token,
    ACTIONS(473), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [6262] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(547), 1,
      sym__dialect_attr_body_token,
    ACTIONS(545), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [6293] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(463), 1,
      sym__dialect_attr_body_token,
    ACTIONS(461), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [6324] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(385), 1,
      sym__dialect_attr_body_token,
    ACTIONS(383), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [6355] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(397), 1,
      sym__dialect_attr_body_token,
    ACTIONS(395), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [6386] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(409), 1,
      sym__dialect_attr_body_token,
    ACTIONS(407), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [6417] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(417), 1,
      sym__dialect_attr_body_token,
    ACTIONS(415), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [6448] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(365), 1,
      sym__dialect_attr_body_token,
    ACTIONS(363), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [6479] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(533), 1,
      sym__dialect_attr_body_token,
    ACTIONS(531), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [6510] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(571), 1,
      sym__dialect_attr_body_token,
    ACTIONS(569), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [6541] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(427), 1,
      sym__dialect_attr_body_token,
    ACTIONS(425), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [6572] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(431), 1,
      sym__dialect_attr_body_token,
    ACTIONS(429), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [6603] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(443), 1,
      sym__dialect_attr_body_token,
    ACTIONS(441), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [6634] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(451), 1,
      sym__dialect_attr_body_token,
    ACTIONS(449), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [6665] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(559), 1,
      sym__dialect_attr_body_token,
    ACTIONS(557), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [6696] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(575), 1,
      sym__dialect_attr_body_token,
    ACTIONS(573), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [6727] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(459), 1,
      sym__dialect_attr_body_token,
    ACTIONS(457), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [6758] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(467), 1,
      sym__dialect_attr_body_token,
    ACTIONS(465), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [6789] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(489), 1,
      sym__dialect_attr_body_token,
    ACTIONS(487), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [6820] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(579), 1,
      sym__dialect_attr_body_token,
    ACTIONS(577), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [6851] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(389), 1,
      sym__dialect_attr_body_token,
    ACTIONS(387), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [6882] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(393), 1,
      sym__dialect_attr_body_token,
    ACTIONS(391), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [6913] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(401), 1,
      sym__dialect_attr_body_token,
    ACTIONS(399), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [6944] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(583), 1,
      sym__dialect_attr_body_token,
    ACTIONS(581), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [6975] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(405), 1,
      sym__dialect_attr_body_token,
    ACTIONS(403), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [7006] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(347), 1,
      sym__dialect_attr_body_token,
    ACTIONS(345), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [7037] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(471), 1,
      sym__dialect_attr_body_token,
    ACTIONS(469), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [7068] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(381), 1,
      sym__dialect_attr_body_token,
    ACTIONS(379), 22,
      anon_sym_PERCENT,
      anon_sym_AT,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_array,
      anon_sym_LBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [7099] = 13,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    STATE(442), 1,
      sym_type,
    STATE(609), 1,
      sym__type_list_parens,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [7149] = 13,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    STATE(497), 1,
      sym_type,
    STATE(609), 1,
      sym__type_list_parens,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [7199] = 13,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    STATE(475), 1,
      sym_type,
    STATE(609), 1,
      sym__type_list_parens,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [7249] = 13,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    STATE(479), 1,
      sym_type,
    STATE(609), 1,
      sym__type_list_parens,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [7299] = 14,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    STATE(176), 1,
      sym_type,
    STATE(179), 1,
      sym_function_type,
    STATE(609), 1,
      sym__type_list_parens,
    STATE(70), 3,
      sym_builtin_type,
      sym_type_alias,
      sym_dialect_type,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [7351] = 13,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    STATE(345), 1,
      sym_type,
    STATE(609), 1,
      sym__type_list_parens,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [7401] = 13,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    STATE(498), 1,
      sym_type,
    STATE(609), 1,
      sym__type_list_parens,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [7451] = 13,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    STATE(389), 1,
      sym_type,
    STATE(609), 1,
      sym__type_list_parens,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [7501] = 13,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    STATE(534), 1,
      sym_type,
    STATE(609), 1,
      sym__type_list_parens,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [7551] = 13,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    STATE(44), 1,
      sym__type_list_parens,
    STATE(56), 1,
      sym_type,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [7601] = 13,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    STATE(454), 1,
      sym_type,
    STATE(609), 1,
      sym__type_list_parens,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [7651] = 13,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(67), 1,
      anon_sym_tensor,
    ACTIONS(73), 1,
      anon_sym_memref,
    ACTIONS(77), 1,
      anon_sym_vector,
    ACTIONS(79), 1,
      anon_sym_tuple,
    ACTIONS(81), 1,
      anon_sym_complex,
    ACTIONS(83), 1,
      anon_sym_BANG,
    ACTIONS(585), 1,
      anon_sym_LPAREN,
    STATE(78), 1,
      sym__type_list_parens,
    STATE(148), 1,
      sym_type,
    ACTIONS(65), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(112), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(111), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [7701] = 13,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(589), 1,
      anon_sym_tensor,
    ACTIONS(591), 1,
      anon_sym_memref,
    ACTIONS(593), 1,
      anon_sym_vector,
    ACTIONS(595), 1,
      anon_sym_LPAREN,
    ACTIONS(597), 1,
      anon_sym_tuple,
    ACTIONS(599), 1,
      anon_sym_complex,
    ACTIONS(601), 1,
      anon_sym_BANG,
    STATE(268), 1,
      sym__type_list_parens,
    STATE(283), 1,
      sym_type,
    ACTIONS(587), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(302), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(301), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [7751] = 13,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(172), 1,
      anon_sym_tensor,
    ACTIONS(178), 1,
      anon_sym_memref,
    ACTIONS(180), 1,
      anon_sym_vector,
    ACTIONS(182), 1,
      anon_sym_tuple,
    ACTIONS(184), 1,
      anon_sym_complex,
    ACTIONS(186), 1,
      anon_sym_BANG,
    ACTIONS(603), 1,
      anon_sym_LPAREN,
    STATE(188), 1,
      sym__type_list_parens,
    STATE(193), 1,
      sym_type,
    ACTIONS(170), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(220), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(201), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [7801] = 13,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    STATE(570), 1,
      sym_type,
    STATE(609), 1,
      sym__type_list_parens,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [7851] = 13,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    STATE(472), 1,
      sym_type,
    STATE(609), 1,
      sym__type_list_parens,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [7901] = 13,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    STATE(473), 1,
      sym_type,
    STATE(609), 1,
      sym__type_list_parens,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [7951] = 13,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    STATE(476), 1,
      sym_type,
    STATE(609), 1,
      sym__type_list_parens,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [8001] = 13,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    STATE(607), 1,
      sym_type,
    STATE(609), 1,
      sym__type_list_parens,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [8051] = 13,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    STATE(485), 1,
      sym_type,
    STATE(609), 1,
      sym__type_list_parens,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [8101] = 13,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    STATE(486), 1,
      sym_type,
    STATE(609), 1,
      sym__type_list_parens,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [8151] = 13,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(25), 1,
      anon_sym_tensor,
    ACTIONS(27), 1,
      anon_sym_memref,
    ACTIONS(33), 1,
      anon_sym_vector,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    ACTIONS(37), 1,
      anon_sym_tuple,
    ACTIONS(39), 1,
      anon_sym_complex,
    ACTIONS(41), 1,
      anon_sym_BANG,
    STATE(609), 1,
      sym__type_list_parens,
    STATE(631), 1,
      sym_type,
    ACTIONS(23), 4,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
    STATE(70), 4,
      sym_builtin_type,
      sym_function_type,
      sym_type_alias,
      sym_dialect_type,
    STATE(68), 5,
      sym_tensor_type,
      sym_memref_type,
      sym_vector_type,
      sym_tuple_type,
      sym_complex_type,
  [8201] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(607), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(605), 18,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_LBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [8230] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(611), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(609), 18,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_LBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [8259] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(615), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(613), 18,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_LBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [8288] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(619), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(617), 18,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_LBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [8317] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(623), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(621), 18,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_LBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [8346] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(627), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(625), 18,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_LBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [8375] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(619), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(617), 18,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_LBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [8404] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(631), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(629), 18,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_LBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [8433] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(635), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(633), 18,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_LBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [8462] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(639), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(637), 18,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_LBRACK,
      anon_sym_COLON,
      anon_sym_LPAREN,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [8491] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(645), 1,
      anon_sym_LPAREN,
    ACTIONS(643), 3,
      sym_bare_id,
      sym_integer_literal,
      sym__custom_op_keyword,
    ACTIONS(641), 17,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_AT,
      anon_sym_CARET,
      sym_float_literal,
      sym_string_literal,
      anon_sym_true,
      anon_sym_false,
      anon_sym_LBRACK,
      anon_sym_COLON,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_affine_map,
      anon_sym_affine_set,
      anon_sym_loc,
  [8522] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(377), 1,
      sym__dialect_type_body_token,
    ACTIONS(543), 1,
      anon_sym_DOT,
    ACTIONS(375), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [8551] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(369), 1,
      sym__dialect_type_body_token,
    ACTIONS(367), 18,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_DASH_GT,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [8578] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(359), 1,
      sym__dialect_type_body_token,
    ACTIONS(543), 1,
      anon_sym_DOT,
    ACTIONS(357), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [8607] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(373), 1,
      sym__dialect_type_body_token,
    ACTIONS(371), 18,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_DASH_GT,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [8634] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(347), 1,
      sym__dialect_type_body_token,
    ACTIONS(647), 1,
      anon_sym_DASH_GT,
    ACTIONS(345), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [8663] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(341), 1,
      sym__dialect_type_body_token,
    STATE(205), 1,
      sym_dialect_type_body,
    ACTIONS(339), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [8692] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(353), 1,
      sym__dialect_type_body_token,
    STATE(218), 1,
      sym_dialect_attr_body,
    ACTIONS(351), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [8721] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(431), 1,
      sym__dialect_type_body_token,
    ACTIONS(429), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [8747] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(439), 1,
      sym__dialect_type_body_token,
    ACTIONS(437), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [8773] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(347), 1,
      sym__dialect_type_body_token,
    ACTIONS(345), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [8799] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(471), 1,
      sym__dialect_type_body_token,
    ACTIONS(469), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [8825] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(463), 1,
      sym__dialect_type_body_token,
    ACTIONS(461), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [8851] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(385), 1,
      sym__dialect_type_body_token,
    ACTIONS(383), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [8877] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(381), 1,
      sym__dialect_type_body_token,
    ACTIONS(379), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [8903] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(409), 1,
      sym__dialect_type_body_token,
    ACTIONS(407), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [8929] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(417), 1,
      sym__dialect_type_body_token,
    ACTIONS(415), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [8955] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(365), 1,
      sym__dialect_type_body_token,
    ACTIONS(363), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [8981] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(447), 1,
      sym__dialect_type_body_token,
    ACTIONS(445), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [9007] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(427), 1,
      sym__dialect_type_body_token,
    ACTIONS(425), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [9033] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(413), 1,
      sym__dialect_type_body_token,
    ACTIONS(411), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [9059] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(443), 1,
      sym__dialect_type_body_token,
    ACTIONS(441), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [9085] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(451), 1,
      sym__dialect_type_body_token,
    ACTIONS(449), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [9111] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(459), 1,
      sym__dialect_type_body_token,
    ACTIONS(457), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [9137] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(489), 1,
      sym__dialect_type_body_token,
    ACTIONS(487), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [9163] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(389), 1,
      sym__dialect_type_body_token,
    ACTIONS(387), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [9189] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(393), 1,
      sym__dialect_type_body_token,
    ACTIONS(391), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [9215] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(401), 1,
      sym__dialect_type_body_token,
    ACTIONS(399), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [9241] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(405), 1,
      sym__dialect_type_body_token,
    ACTIONS(403), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [9267] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(397), 1,
      sym__dialect_type_body_token,
    ACTIONS(395), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [9293] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(435), 1,
      sym__dialect_type_body_token,
    ACTIONS(433), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [9319] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(527), 1,
      sym__dialect_type_body_token,
    ACTIONS(525), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [9345] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(547), 1,
      sym__dialect_type_body_token,
    ACTIONS(545), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [9371] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(555), 1,
      sym__dialect_type_body_token,
    ACTIONS(553), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [9397] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(485), 1,
      sym__dialect_type_body_token,
    ACTIONS(483), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [9423] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(533), 1,
      sym__dialect_type_body_token,
    ACTIONS(531), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [9449] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(511), 1,
      sym__dialect_type_body_token,
    ACTIONS(509), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [9475] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(455), 1,
      sym__dialect_type_body_token,
    ACTIONS(453), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [9501] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(495), 1,
      sym__dialect_type_body_token,
    ACTIONS(493), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [9527] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(559), 1,
      sym__dialect_type_body_token,
    ACTIONS(557), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [9553] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(507), 1,
      sym__dialect_type_body_token,
    ACTIONS(505), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [9579] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(467), 1,
      sym__dialect_type_body_token,
    ACTIONS(465), 17,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_LT,
      anon_sym_GT,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
      anon_sym_POUND,
      anon_sym_dense,
      anon_sym_affine_map,
      anon_sym_affine_set,
  [9605] = 6,
    ACTIONS(3), 1,
      sym_comment,
    STATE(225), 1,
      aux_sym__ranked_dim_list,
    STATE(633), 1,
      sym__dynamic_dim,
    STATE(649), 1,
      sym_dimension,
    ACTIONS(651), 2,
      sym__static_dim,
      anon_sym_QMARK,
    ACTIONS(649), 11,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
  [9635] = 6,
    ACTIONS(3), 1,
      sym_comment,
    STATE(225), 1,
      aux_sym__ranked_dim_list,
    STATE(633), 1,
      sym__dynamic_dim,
    STATE(649), 1,
      sym_dimension,
    ACTIONS(331), 2,
      sym__static_dim,
      anon_sym_QMARK,
    ACTIONS(654), 11,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
  [9665] = 13,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(9), 1,
      anon_sym_PERCENT,
    ACTIONS(11), 1,
      sym_string_literal,
    ACTIONS(307), 1,
      anon_sym_CARET,
    ACTIONS(656), 1,
      sym_bare_id,
    ACTIONS(658), 1,
      anon_sym_RBRACE,
    STATE(241), 1,
      sym_block_label,
    STATE(323), 1,
      sym_op_result_list,
    STATE(383), 1,
      sym_block_id,
    STATE(384), 1,
      sym_value_id,
    STATE(394), 1,
      sym_op_result,
    STATE(264), 2,
      sym_generic_operation,
      sym_custom_operation,
    STATE(228), 4,
      sym_operation,
      sym__region_body,
      sym_block,
      aux_sym_region_repeat1,
  [9709] = 13,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(660), 1,
      sym_bare_id,
    ACTIONS(663), 1,
      anon_sym_PERCENT,
    ACTIONS(666), 1,
      anon_sym_CARET,
    ACTIONS(669), 1,
      sym_string_literal,
    ACTIONS(672), 1,
      anon_sym_RBRACE,
    STATE(241), 1,
      sym_block_label,
    STATE(323), 1,
      sym_op_result_list,
    STATE(383), 1,
      sym_block_id,
    STATE(384), 1,
      sym_value_id,
    STATE(394), 1,
      sym_op_result,
    STATE(264), 2,
      sym_generic_operation,
      sym_custom_operation,
    STATE(228), 4,
      sym_operation,
      sym__region_body,
      sym_block,
      aux_sym_region_repeat1,
  [9753] = 13,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(9), 1,
      anon_sym_PERCENT,
    ACTIONS(11), 1,
      sym_string_literal,
    ACTIONS(307), 1,
      anon_sym_CARET,
    ACTIONS(656), 1,
      sym_bare_id,
    ACTIONS(674), 1,
      anon_sym_RBRACE,
    STATE(241), 1,
      sym_block_label,
    STATE(323), 1,
      sym_op_result_list,
    STATE(383), 1,
      sym_block_id,
    STATE(384), 1,
      sym_value_id,
    STATE(394), 1,
      sym_op_result,
    STATE(264), 2,
      sym_generic_operation,
      sym_custom_operation,
    STATE(227), 4,
      sym_operation,
      sym__region_body,
      sym_block,
      aux_sym_region_repeat1,
  [9797] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(678), 1,
      sym__static_dim,
    ACTIONS(681), 1,
      anon_sym_LBRACK,
    STATE(230), 1,
      aux_sym__vector_dim_list,
    STATE(679), 2,
      sym__scalable_dim,
      sym__vector_dim,
    ACTIONS(676), 11,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
  [9827] = 9,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(43), 1,
      anon_sym_POUND,
    ACTIONS(45), 1,
      anon_sym_dense,
    ACTIONS(51), 1,
      anon_sym_affine_map,
    ACTIONS(53), 1,
      anon_sym_affine_set,
    ACTIONS(684), 1,
      sym_bare_id,
    STATE(640), 2,
      sym__tensor_encoding,
      sym_attribute,
    STATE(81), 3,
      sym_attribute_alias,
      sym_dialect_attribute,
      sym_builtin_attribute,
    STATE(89), 3,
      sym_dense_attribute,
      sym_affine_map,
      sym_affine_set,
  [9860] = 9,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(43), 1,
      anon_sym_POUND,
    ACTIONS(45), 1,
      anon_sym_dense,
    ACTIONS(51), 1,
      anon_sym_affine_map,
    ACTIONS(53), 1,
      anon_sym_affine_set,
    ACTIONS(686), 1,
      sym_bare_id,
    STATE(531), 2,
      sym__tensor_encoding,
      sym_attribute,
    STATE(81), 3,
      sym_attribute_alias,
      sym_dialect_attribute,
      sym_builtin_attribute,
    STATE(89), 3,
      sym_dense_attribute,
      sym_affine_map,
      sym_affine_set,
  [9893] = 9,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(43), 1,
      anon_sym_POUND,
    ACTIONS(45), 1,
      anon_sym_dense,
    ACTIONS(51), 1,
      anon_sym_affine_map,
    ACTIONS(53), 1,
      anon_sym_affine_set,
    ACTIONS(688), 1,
      sym_bare_id,
    STATE(636), 2,
      sym__tensor_encoding,
      sym_attribute,
    STATE(81), 3,
      sym_attribute_alias,
      sym_dialect_attribute,
      sym_builtin_attribute,
    STATE(89), 3,
      sym_dense_attribute,
      sym_affine_map,
      sym_affine_set,
  [9926] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(676), 13,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      sym__static_dim,
      anon_sym_tensor,
      anon_sym_memref,
      anon_sym_LBRACK,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
  [9945] = 9,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(43), 1,
      anon_sym_POUND,
    ACTIONS(45), 1,
      anon_sym_dense,
    ACTIONS(51), 1,
      anon_sym_affine_map,
    ACTIONS(53), 1,
      anon_sym_affine_set,
    ACTIONS(690), 1,
      sym_bare_id,
    STATE(599), 2,
      sym__tensor_encoding,
      sym_attribute,
    STATE(81), 3,
      sym_attribute_alias,
      sym_dialect_attribute,
      sym_builtin_attribute,
    STATE(89), 3,
      sym_dense_attribute,
      sym_affine_map,
      sym_affine_set,
  [9978] = 9,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(43), 1,
      anon_sym_POUND,
    ACTIONS(45), 1,
      anon_sym_dense,
    ACTIONS(51), 1,
      anon_sym_affine_map,
    ACTIONS(53), 1,
      anon_sym_affine_set,
    ACTIONS(692), 1,
      sym_bare_id,
    STATE(578), 2,
      sym__tensor_encoding,
      sym_attribute,
    STATE(81), 3,
      sym_attribute_alias,
      sym_dialect_attribute,
      sym_builtin_attribute,
    STATE(89), 3,
      sym_dense_attribute,
      sym_affine_map,
      sym_affine_set,
  [10011] = 9,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(43), 1,
      anon_sym_POUND,
    ACTIONS(45), 1,
      anon_sym_dense,
    ACTIONS(51), 1,
      anon_sym_affine_map,
    ACTIONS(53), 1,
      anon_sym_affine_set,
    ACTIONS(694), 1,
      sym_bare_id,
    STATE(584), 2,
      sym__tensor_encoding,
      sym_attribute,
    STATE(81), 3,
      sym_attribute_alias,
      sym_dialect_attribute,
      sym_builtin_attribute,
    STATE(89), 3,
      sym_dense_attribute,
      sym_affine_map,
      sym_affine_set,
  [10044] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(649), 13,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      sym__static_dim,
      anon_sym_QMARK,
      anon_sym_tensor,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
  [10063] = 9,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(43), 1,
      anon_sym_POUND,
    ACTIONS(45), 1,
      anon_sym_dense,
    ACTIONS(51), 1,
      anon_sym_affine_map,
    ACTIONS(53), 1,
      anon_sym_affine_set,
    ACTIONS(696), 1,
      sym_bare_id,
    STATE(612), 2,
      sym__tensor_encoding,
      sym_attribute,
    STATE(81), 3,
      sym_attribute_alias,
      sym_dialect_attribute,
      sym_builtin_attribute,
    STATE(89), 3,
      sym_dense_attribute,
      sym_affine_map,
      sym_affine_set,
  [10096] = 9,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(43), 1,
      anon_sym_POUND,
    ACTIONS(45), 1,
      anon_sym_dense,
    ACTIONS(51), 1,
      anon_sym_affine_map,
    ACTIONS(53), 1,
      anon_sym_affine_set,
    ACTIONS(698), 1,
      sym_bare_id,
    STATE(616), 2,
      sym__tensor_encoding,
      sym_attribute,
    STATE(81), 3,
      sym_attribute_alias,
      sym_dialect_attribute,
      sym_builtin_attribute,
    STATE(89), 3,
      sym_dense_attribute,
      sym_affine_map,
      sym_affine_set,
  [10129] = 7,
    ACTIONS(3), 1,
      sym_comment,
    STATE(323), 1,
      sym_op_result_list,
    STATE(384), 1,
      sym_value_id,
    STATE(394), 1,
      sym_op_result,
    STATE(248), 2,
      sym_operation,
      aux_sym_block_repeat1,
    STATE(264), 2,
      sym_generic_operation,
      sym_custom_operation,
    ACTIONS(700), 5,
      sym_bare_id,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
  [10157] = 10,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(702), 1,
      ts_builtin_sym_end,
    ACTIONS(704), 1,
      sym_bare_id,
    ACTIONS(707), 1,
      anon_sym_PERCENT,
    ACTIONS(710), 1,
      sym_string_literal,
    STATE(334), 1,
      sym_op_result_list,
    STATE(384), 1,
      sym_value_id,
    STATE(394), 1,
      sym_op_result,
    STATE(264), 2,
      sym_generic_operation,
      sym_custom_operation,
    STATE(242), 3,
      sym_operation,
      sym__toplevel,
      aux_sym_source_file_repeat1,
  [10191] = 10,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(713), 1,
      sym_bare_id,
    ACTIONS(716), 1,
      anon_sym_PERCENT,
    ACTIONS(721), 1,
      sym_string_literal,
    STATE(323), 1,
      sym_op_result_list,
    STATE(384), 1,
      sym_value_id,
    STATE(394), 1,
      sym_op_result,
    ACTIONS(719), 2,
      anon_sym_CARET,
      anon_sym_RBRACE,
    STATE(243), 2,
      sym_operation,
      aux_sym_block_repeat1,
    STATE(264), 2,
      sym_generic_operation,
      sym_custom_operation,
  [10225] = 10,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(7), 1,
      sym_bare_id,
    ACTIONS(9), 1,
      anon_sym_PERCENT,
    ACTIONS(11), 1,
      sym_string_literal,
    ACTIONS(724), 1,
      ts_builtin_sym_end,
    STATE(334), 1,
      sym_op_result_list,
    STATE(384), 1,
      sym_value_id,
    STATE(394), 1,
      sym_op_result,
    STATE(264), 2,
      sym_generic_operation,
      sym_custom_operation,
    STATE(242), 3,
      sym_operation,
      sym__toplevel,
      aux_sym_source_file_repeat1,
  [10259] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(726), 1,
      sym_integer_literal,
    ACTIONS(730), 1,
      anon_sym_GT,
    ACTIONS(732), 1,
      anon_sym_LBRACK,
    ACTIONS(19), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(728), 2,
      sym_float_literal,
      sym_string_literal,
    STATE(562), 5,
      sym_bool_literal,
      sym__dense_literal,
      sym__tensor_literal_element,
      sym__tensor_literal_array,
      sym__tensor_literal_primitive,
  [10287] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(732), 1,
      anon_sym_LBRACK,
    ACTIONS(734), 1,
      sym_integer_literal,
    ACTIONS(738), 1,
      anon_sym_GT,
    ACTIONS(19), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(736), 2,
      sym_float_literal,
      sym_string_literal,
    STATE(600), 5,
      sym_bool_literal,
      sym__dense_literal,
      sym__tensor_literal_element,
      sym__tensor_literal_array,
      sym__tensor_literal_primitive,
  [10315] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(732), 1,
      anon_sym_LBRACK,
    ACTIONS(740), 1,
      sym_integer_literal,
    ACTIONS(744), 1,
      anon_sym_GT,
    ACTIONS(19), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(742), 2,
      sym_float_literal,
      sym_string_literal,
    STATE(659), 5,
      sym_bool_literal,
      sym__dense_literal,
      sym__tensor_literal_element,
      sym__tensor_literal_array,
      sym__tensor_literal_primitive,
  [10343] = 7,
    ACTIONS(3), 1,
      sym_comment,
    STATE(323), 1,
      sym_op_result_list,
    STATE(384), 1,
      sym_value_id,
    STATE(394), 1,
      sym_op_result,
    STATE(243), 2,
      sym_operation,
      aux_sym_block_repeat1,
    STATE(264), 2,
      sym_generic_operation,
      sym_custom_operation,
    ACTIONS(746), 5,
      sym_bare_id,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
  [10371] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(748), 11,
      sym_integer_type,
      sym_float_type,
      sym_index_type,
      sym_none_type,
      anon_sym_tensor,
      anon_sym_memref,
      anon_sym_vector,
      anon_sym_LPAREN,
      anon_sym_tuple,
      anon_sym_complex,
      anon_sym_BANG,
  [10388] = 8,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(43), 1,
      anon_sym_POUND,
    ACTIONS(45), 1,
      anon_sym_dense,
    ACTIONS(51), 1,
      anon_sym_affine_map,
    ACTIONS(53), 1,
      anon_sym_affine_set,
    STATE(585), 1,
      sym_attribute,
    STATE(81), 3,
      sym_attribute_alias,
      sym_dialect_attribute,
      sym_builtin_attribute,
    STATE(89), 3,
      sym_dense_attribute,
      sym_affine_map,
      sym_affine_set,
  [10417] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(750), 1,
      sym_string_literal,
    ACTIONS(752), 1,
      anon_sym_RBRACK,
    ACTIONS(754), 1,
      anon_sym_unknown,
    ACTIONS(756), 1,
      anon_sym_fused,
    ACTIONS(758), 1,
      anon_sym_callsite,
    STATE(438), 5,
      sym__location_body,
      sym__fused_location,
      sym__callsite_location,
      sym__name_location,
      sym__file_line_col_location,
  [10443] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(750), 1,
      sym_string_literal,
    ACTIONS(756), 1,
      anon_sym_fused,
    ACTIONS(758), 1,
      anon_sym_callsite,
    ACTIONS(760), 1,
      anon_sym_RBRACK,
    ACTIONS(762), 1,
      anon_sym_unknown,
    STATE(404), 5,
      sym__location_body,
      sym__fused_location,
      sym__callsite_location,
      sym__name_location,
      sym__file_line_col_location,
  [10469] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(732), 1,
      anon_sym_LBRACK,
    ACTIONS(764), 1,
      sym_integer_literal,
    ACTIONS(766), 1,
      sym_float_literal,
    ACTIONS(768), 1,
      anon_sym_RBRACK,
    ACTIONS(19), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(435), 4,
      sym_bool_literal,
      sym__tensor_literal_element,
      sym__tensor_literal_array,
      sym__tensor_literal_primitive,
  [10495] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(341), 1,
      sym_bare_id,
    ACTIONS(770), 1,
      anon_sym_LT,
    STATE(304), 1,
      sym_dialect_type_body,
    ACTIONS(339), 6,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
      anon_sym_loc,
  [10516] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(732), 1,
      anon_sym_LBRACK,
    ACTIONS(772), 1,
      sym_integer_literal,
    ACTIONS(774), 1,
      sym_float_literal,
    ACTIONS(19), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(516), 4,
      sym_bool_literal,
      sym__tensor_literal_element,
      sym__tensor_literal_array,
      sym__tensor_literal_primitive,
  [10539] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(750), 1,
      sym_string_literal,
    ACTIONS(756), 1,
      anon_sym_fused,
    ACTIONS(758), 1,
      anon_sym_callsite,
    ACTIONS(776), 1,
      anon_sym_unknown,
    STATE(604), 5,
      sym__location_body,
      sym__fused_location,
      sym__callsite_location,
      sym__name_location,
      sym__file_line_col_location,
  [10562] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(750), 1,
      sym_string_literal,
    ACTIONS(756), 1,
      anon_sym_fused,
    ACTIONS(758), 1,
      anon_sym_callsite,
    ACTIONS(778), 1,
      anon_sym_unknown,
    STATE(583), 5,
      sym__location_body,
      sym__fused_location,
      sym__callsite_location,
      sym__name_location,
      sym__file_line_col_location,
  [10585] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(750), 1,
      sym_string_literal,
    ACTIONS(756), 1,
      anon_sym_fused,
    ACTIONS(758), 1,
      anon_sym_callsite,
    ACTIONS(780), 1,
      anon_sym_unknown,
    STATE(596), 5,
      sym__location_body,
      sym__fused_location,
      sym__callsite_location,
      sym__name_location,
      sym__file_line_col_location,
  [10608] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(750), 1,
      sym_string_literal,
    ACTIONS(756), 1,
      anon_sym_fused,
    ACTIONS(758), 1,
      anon_sym_callsite,
    ACTIONS(782), 1,
      anon_sym_unknown,
    STATE(502), 5,
      sym__location_body,
      sym__fused_location,
      sym__callsite_location,
      sym__name_location,
      sym__file_line_col_location,
  [10631] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(750), 1,
      sym_string_literal,
    ACTIONS(756), 1,
      anon_sym_fused,
    ACTIONS(758), 1,
      anon_sym_callsite,
    ACTIONS(784), 1,
      anon_sym_unknown,
    STATE(653), 5,
      sym__location_body,
      sym__fused_location,
      sym__callsite_location,
      sym__name_location,
      sym__file_line_col_location,
  [10654] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(51), 1,
      anon_sym_affine_map,
    ACTIONS(786), 1,
      sym_bare_id,
    ACTIONS(788), 1,
      sym__static_dim,
    ACTIONS(790), 1,
      anon_sym_strided,
    STATE(642), 1,
      sym__memory_space,
    STATE(501), 3,
      sym__layout_spec,
      sym_strided_layout,
      sym_affine_map,
  [10678] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(51), 1,
      anon_sym_affine_map,
    ACTIONS(790), 1,
      anon_sym_strided,
    ACTIONS(792), 1,
      sym_bare_id,
    ACTIONS(794), 1,
      sym__static_dim,
    STATE(536), 1,
      sym__memory_space,
    STATE(451), 3,
      sym__layout_spec,
      sym_strided_layout,
      sym_affine_map,
  [10702] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(365), 1,
      sym_bare_id,
    ACTIONS(363), 7,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_LT,
      anon_sym_RBRACE,
      anon_sym_loc,
  [10718] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(798), 1,
      sym_bare_id,
    ACTIONS(800), 1,
      anon_sym_loc,
    STATE(305), 1,
      sym_trailing_location,
    ACTIONS(796), 5,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
  [10738] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(369), 1,
      sym_bare_id,
    ACTIONS(367), 7,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_DASH_GT,
      anon_sym_RBRACE,
      anon_sym_loc,
  [10754] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(373), 1,
      sym_bare_id,
    ACTIONS(371), 7,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_DASH_GT,
      anon_sym_RBRACE,
      anon_sym_loc,
  [10770] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(359), 1,
      sym_bare_id,
    ACTIONS(543), 1,
      anon_sym_DOT,
    ACTIONS(357), 6,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
      anon_sym_loc,
  [10788] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(347), 1,
      sym_bare_id,
    ACTIONS(802), 1,
      anon_sym_DASH_GT,
    ACTIONS(345), 6,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
      anon_sym_loc,
  [10806] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(51), 1,
      anon_sym_affine_map,
    ACTIONS(790), 1,
      anon_sym_strided,
    ACTIONS(804), 1,
      sym_bare_id,
    ACTIONS(806), 1,
      sym__static_dim,
    STATE(586), 1,
      sym__memory_space,
    STATE(477), 3,
      sym__layout_spec,
      sym_strided_layout,
      sym_affine_map,
  [10830] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(51), 1,
      anon_sym_affine_map,
    ACTIONS(790), 1,
      anon_sym_strided,
    ACTIONS(808), 1,
      sym_bare_id,
    ACTIONS(810), 1,
      sym__static_dim,
    STATE(610), 1,
      sym__memory_space,
    STATE(492), 3,
      sym__layout_spec,
      sym_strided_layout,
      sym_affine_map,
  [10854] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(51), 1,
      anon_sym_affine_map,
    ACTIONS(790), 1,
      anon_sym_strided,
    ACTIONS(812), 1,
      sym_bare_id,
    ACTIONS(814), 1,
      sym__static_dim,
    STATE(580), 1,
      sym__memory_space,
    STATE(474), 3,
      sym__layout_spec,
      sym_strided_layout,
      sym_affine_map,
  [10878] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(51), 1,
      anon_sym_affine_map,
    ACTIONS(790), 1,
      anon_sym_strided,
    ACTIONS(816), 1,
      sym_bare_id,
    ACTIONS(818), 1,
      sym__static_dim,
    STATE(614), 1,
      sym__memory_space,
    STATE(487), 3,
      sym__layout_spec,
      sym_strided_layout,
      sym_affine_map,
  [10902] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(51), 1,
      anon_sym_affine_map,
    ACTIONS(790), 1,
      anon_sym_strided,
    ACTIONS(820), 1,
      sym_bare_id,
    ACTIONS(822), 1,
      sym__static_dim,
    STATE(618), 1,
      sym__memory_space,
    STATE(489), 3,
      sym__layout_spec,
      sym_strided_layout,
      sym_affine_map,
  [10926] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(800), 1,
      anon_sym_loc,
    ACTIONS(826), 1,
      sym_bare_id,
    STATE(309), 1,
      sym_trailing_location,
    ACTIONS(824), 5,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
  [10946] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(51), 1,
      anon_sym_affine_map,
    ACTIONS(790), 1,
      anon_sym_strided,
    ACTIONS(828), 1,
      sym_bare_id,
    ACTIONS(830), 1,
      sym__static_dim,
    STATE(638), 1,
      sym__memory_space,
    STATE(499), 3,
      sym__layout_spec,
      sym_strided_layout,
      sym_affine_map,
  [10970] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(397), 1,
      sym_bare_id,
    ACTIONS(395), 6,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
      anon_sym_loc,
  [10985] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(385), 1,
      sym_bare_id,
    ACTIONS(383), 6,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
      anon_sym_loc,
  [11000] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(381), 1,
      sym_bare_id,
    ACTIONS(379), 6,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
      anon_sym_loc,
  [11015] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(409), 1,
      sym_bare_id,
    ACTIONS(407), 6,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
      anon_sym_loc,
  [11030] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(471), 1,
      sym_bare_id,
    ACTIONS(469), 6,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
      anon_sym_loc,
  [11045] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(417), 1,
      sym_bare_id,
    ACTIONS(415), 6,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
      anon_sym_loc,
  [11060] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(834), 1,
      sym_bare_id,
    ACTIONS(832), 6,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
      anon_sym_loc,
  [11075] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(347), 1,
      sym_bare_id,
    ACTIONS(345), 6,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
      anon_sym_loc,
  [11090] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(439), 1,
      sym_bare_id,
    ACTIONS(437), 6,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
      anon_sym_loc,
  [11105] = 8,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(49), 1,
      anon_sym_LBRACE,
    ACTIONS(313), 1,
      anon_sym_LBRACK,
    ACTIONS(836), 1,
      anon_sym_COLON,
    ACTIONS(838), 1,
      anon_sym_LPAREN,
    STATE(317), 1,
      sym_successor_list,
    STATE(400), 1,
      sym_region_list,
    STATE(551), 1,
      sym_dictionary_attribute,
  [11130] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(427), 1,
      sym_bare_id,
    ACTIONS(425), 6,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
      anon_sym_loc,
  [11145] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(842), 1,
      sym_bare_id,
    ACTIONS(840), 6,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
      anon_sym_loc,
  [11160] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(846), 1,
      sym_bare_id,
    ACTIONS(844), 6,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
      anon_sym_loc,
  [11175] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(431), 1,
      sym_bare_id,
    ACTIONS(429), 6,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
      anon_sym_loc,
  [11190] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(443), 1,
      sym_bare_id,
    ACTIONS(441), 6,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
      anon_sym_loc,
  [11205] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(435), 1,
      sym_bare_id,
    ACTIONS(433), 6,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
      anon_sym_loc,
  [11220] = 8,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(49), 1,
      anon_sym_LBRACE,
    ACTIONS(313), 1,
      anon_sym_LBRACK,
    ACTIONS(838), 1,
      anon_sym_LPAREN,
    ACTIONS(848), 1,
      anon_sym_COLON,
    STATE(316), 1,
      sym_successor_list,
    STATE(378), 1,
      sym_region_list,
    STATE(558), 1,
      sym_dictionary_attribute,
  [11245] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(852), 1,
      sym_bare_id,
    ACTIONS(850), 6,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
      anon_sym_loc,
  [11260] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(459), 1,
      sym_bare_id,
    ACTIONS(457), 6,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
      anon_sym_loc,
  [11275] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(467), 1,
      sym_bare_id,
    ACTIONS(465), 6,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
      anon_sym_loc,
  [11290] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(389), 1,
      sym_bare_id,
    ACTIONS(387), 6,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
      anon_sym_loc,
  [11305] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(393), 1,
      sym_bare_id,
    ACTIONS(391), 6,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
      anon_sym_loc,
  [11320] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(401), 1,
      sym_bare_id,
    ACTIONS(399), 6,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
      anon_sym_loc,
  [11335] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(856), 1,
      sym_bare_id,
    ACTIONS(854), 6,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
      anon_sym_loc,
  [11350] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(405), 1,
      sym_bare_id,
    ACTIONS(403), 6,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
      anon_sym_loc,
  [11365] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(447), 1,
      sym_bare_id,
    ACTIONS(445), 6,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
      anon_sym_loc,
  [11380] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(455), 1,
      sym_bare_id,
    ACTIONS(453), 6,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
      anon_sym_loc,
  [11395] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(463), 1,
      sym_bare_id,
    ACTIONS(461), 6,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
      anon_sym_loc,
  [11410] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(451), 1,
      sym_bare_id,
    ACTIONS(449), 6,
      ts_builtin_sym_end,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
      anon_sym_loc,
  [11425] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(824), 6,
      ts_builtin_sym_end,
      sym_bare_id,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
  [11437] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(9), 1,
      anon_sym_PERCENT,
    ACTIONS(858), 1,
      anon_sym_RPAREN,
    ACTIONS(860), 1,
      anon_sym_LBRACE,
    STATE(388), 1,
      sym_value_id,
    STATE(390), 1,
      sym_region,
    STATE(652), 1,
      sym_value_use_list,
  [11459] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(862), 6,
      ts_builtin_sym_end,
      sym_bare_id,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
  [11471] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(866), 1,
      anon_sym_COLON,
    ACTIONS(868), 1,
      anon_sym_LPAREN,
    ACTIONS(864), 4,
      anon_sym_COMMA,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_at,
  [11487] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(870), 6,
      ts_builtin_sym_end,
      sym_bare_id,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
  [11499] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(872), 1,
      anon_sym_COMMA,
    ACTIONS(874), 1,
      anon_sym_RPAREN,
    ACTIONS(876), 1,
      sym__affine_token,
    STATE(363), 1,
      aux_sym__affine_expr,
    STATE(436), 1,
      aux_sym__affine_expr_list_repeat1,
  [11518] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(878), 1,
      anon_sym_COMMA,
    ACTIONS(880), 1,
      anon_sym_RPAREN,
    ACTIONS(882), 1,
      sym__affine_constraint_token,
    STATE(326), 1,
      aux_sym__affine_constraint,
    STATE(370), 1,
      aux_sym__affine_constraints_repeat1,
  [11537] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(884), 5,
      sym_bare_id,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
  [11548] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(886), 5,
      sym_bare_id,
      anon_sym_PERCENT,
      anon_sym_CARET,
      sym_string_literal,
      anon_sym_RBRACE,
  [11559] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(539), 1,
      anon_sym_COLON,
    ACTIONS(888), 1,
      aux_sym_value_id_token1,
    ACTIONS(535), 3,
      anon_sym_COMMA,
      anon_sym_RPAREN,
      anon_sym_EQ,
  [11574] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(892), 1,
      anon_sym_COLON,
    ACTIONS(890), 4,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_RBRACK,
      anon_sym_RBRACE,
  [11587] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(49), 1,
      anon_sym_LBRACE,
    ACTIONS(838), 1,
      anon_sym_LPAREN,
    ACTIONS(894), 1,
      anon_sym_COLON,
    STATE(403), 1,
      sym_region_list,
    STATE(574), 1,
      sym_dictionary_attribute,
  [11606] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(49), 1,
      anon_sym_LBRACE,
    ACTIONS(838), 1,
      anon_sym_LPAREN,
    ACTIONS(848), 1,
      anon_sym_COLON,
    STATE(378), 1,
      sym_region_list,
    STATE(558), 1,
      sym_dictionary_attribute,
  [11625] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(896), 1,
      anon_sym_RBRACK,
    ACTIONS(898), 1,
      aux_sym__type_alias_name_token1,
    STATE(322), 1,
      sym__affine_dim,
    STATE(576), 1,
      sym__affine_dims,
  [11641] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(900), 4,
      anon_sym_COMMA,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_at,
  [11651] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(565), 4,
      anon_sym_COMMA,
      anon_sym_COLON,
      anon_sym_RPAREN,
      anon_sym_EQ,
  [11661] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(902), 1,
      anon_sym_RPAREN,
    ACTIONS(904), 1,
      sym__affine_token,
    STATE(310), 1,
      aux_sym__affine_expr,
    STATE(554), 1,
      sym__affine_expr_list,
  [11677] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(906), 1,
      anon_sym_COMMA,
    STATE(328), 1,
      aux_sym__affine_dims_repeat1,
    ACTIONS(908), 2,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
  [11691] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(11), 1,
      sym_string_literal,
    ACTIONS(656), 1,
      sym_bare_id,
    STATE(274), 2,
      sym_generic_operation,
      sym_custom_operation,
  [11705] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(910), 1,
      anon_sym_COMMA,
    STATE(324), 1,
      aux_sym__affine_dims_repeat1,
    ACTIONS(913), 2,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
  [11719] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(876), 1,
      sym__affine_token,
    STATE(363), 1,
      aux_sym__affine_expr,
    ACTIONS(915), 2,
      anon_sym_COMMA,
      anon_sym_RPAREN,
  [11733] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(919), 1,
      sym__affine_constraint_token,
    STATE(326), 1,
      aux_sym__affine_constraint,
    ACTIONS(917), 2,
      anon_sym_COMMA,
      anon_sym_RPAREN,
  [11747] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(922), 4,
      anon_sym_COMMA,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_at,
  [11757] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(906), 1,
      anon_sym_COMMA,
    STATE(324), 1,
      aux_sym__affine_dims_repeat1,
    ACTIONS(924), 2,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
  [11771] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(926), 1,
      anon_sym_COMMA,
    STATE(360), 1,
      aux_sym__type_list_repeat1,
    ACTIONS(928), 2,
      anon_sym_GT,
      anon_sym_RPAREN,
  [11785] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(577), 4,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_RBRACK,
      anon_sym_RBRACE,
  [11795] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(898), 1,
      aux_sym__type_alias_name_token1,
    ACTIONS(930), 1,
      anon_sym_RPAREN,
    STATE(322), 1,
      sym__affine_dim,
    STATE(694), 1,
      sym__affine_dims,
  [11811] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(882), 1,
      sym__affine_constraint_token,
    STATE(326), 1,
      aux_sym__affine_constraint,
    ACTIONS(932), 2,
      anon_sym_COMMA,
      anon_sym_RPAREN,
  [11825] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(934), 4,
      anon_sym_COMMA,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_at,
  [11835] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(7), 1,
      sym_bare_id,
    ACTIONS(11), 1,
      sym_string_literal,
    STATE(274), 2,
      sym_generic_operation,
      sym_custom_operation,
  [11849] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(936), 4,
      anon_sym_COMMA,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_at,
  [11859] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(904), 1,
      sym__affine_token,
    ACTIONS(938), 1,
      anon_sym_RPAREN,
    STATE(310), 1,
      aux_sym__affine_expr,
    STATE(678), 1,
      sym__affine_expr_list,
  [11875] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(940), 1,
      anon_sym_RPAREN,
    ACTIONS(942), 1,
      sym__affine_constraint_token,
    STATE(311), 1,
      aux_sym__affine_constraint,
    STATE(593), 1,
      sym__affine_constraints,
  [11891] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(898), 1,
      aux_sym__type_alias_name_token1,
    ACTIONS(944), 1,
      anon_sym_RBRACK,
    STATE(322), 1,
      sym__affine_dim,
    STATE(598), 1,
      sym__affine_dims,
  [11907] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(569), 4,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_RBRACK,
      anon_sym_RBRACE,
  [11917] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(9), 1,
      anon_sym_PERCENT,
    ACTIONS(946), 1,
      anon_sym_RPAREN,
    STATE(388), 1,
      sym_value_id,
    STATE(619), 1,
      sym_value_use_list,
  [11933] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(950), 1,
      anon_sym_RBRACK,
    STATE(406), 1,
      sym__stride_elem,
    ACTIONS(948), 2,
      sym__static_dim,
      anon_sym_QMARK,
  [11947] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(942), 1,
      sym__affine_constraint_token,
    ACTIONS(952), 1,
      anon_sym_RPAREN,
    STATE(311), 1,
      aux_sym__affine_constraint,
    STATE(643), 1,
      sym__affine_constraints,
  [11963] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(954), 4,
      anon_sym_COMMA,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_at,
  [11973] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(956), 1,
      anon_sym_COMMA,
    STATE(344), 1,
      aux_sym__array_elements_repeat1,
    ACTIONS(959), 2,
      anon_sym_GT,
      anon_sym_RBRACK,
  [11987] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(961), 4,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_RBRACK,
      anon_sym_RBRACE,
  [11997] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(898), 1,
      aux_sym__type_alias_name_token1,
    ACTIONS(963), 1,
      anon_sym_RBRACK,
    STATE(322), 1,
      sym__affine_dim,
    STATE(673), 1,
      sym__affine_dims,
  [12013] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(573), 4,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_RBRACK,
      anon_sym_RBRACE,
  [12023] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(967), 1,
      anon_sym_RBRACE,
    STATE(401), 1,
      sym_attribute_entry,
    ACTIONS(965), 2,
      sym_bare_id,
      sym_string_literal,
  [12037] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(969), 4,
      anon_sym_COMMA,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_at,
  [12047] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(971), 1,
      anon_sym_COMMA,
    STATE(344), 1,
      aux_sym__array_elements_repeat1,
    ACTIONS(973), 2,
      anon_sym_GT,
      anon_sym_RBRACK,
  [12061] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(975), 4,
      anon_sym_COMMA,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_at,
  [12071] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(904), 1,
      sym__affine_token,
    ACTIONS(977), 1,
      anon_sym_RPAREN,
    STATE(310), 1,
      aux_sym__affine_expr,
    STATE(560), 1,
      sym__affine_expr_list,
  [12087] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(9), 1,
      anon_sym_PERCENT,
    ACTIONS(979), 1,
      anon_sym_RPAREN,
    STATE(388), 1,
      sym_value_id,
    STATE(692), 1,
      sym_value_use_list,
  [12103] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(981), 4,
      anon_sym_COMMA,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_at,
  [12113] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(983), 4,
      anon_sym_COMMA,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
      anon_sym_at,
  [12123] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(904), 1,
      sym__affine_token,
    ACTIONS(985), 1,
      anon_sym_RPAREN,
    STATE(310), 1,
      aux_sym__affine_expr,
    STATE(592), 1,
      sym__affine_expr_list,
  [12139] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(898), 1,
      aux_sym__type_alias_name_token1,
    ACTIONS(987), 1,
      anon_sym_RBRACK,
    STATE(322), 1,
      sym__affine_dim,
    STATE(656), 1,
      sym__affine_dims,
  [12155] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(904), 1,
      sym__affine_token,
    ACTIONS(989), 1,
      anon_sym_RPAREN,
    STATE(310), 1,
      aux_sym__affine_expr,
    STATE(637), 1,
      sym__affine_expr_list,
  [12171] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(581), 4,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_RBRACK,
      anon_sym_RBRACE,
  [12181] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(991), 1,
      anon_sym_COMMA,
    STATE(360), 1,
      aux_sym__type_list_repeat1,
    ACTIONS(994), 2,
      anon_sym_GT,
      anon_sym_RPAREN,
  [12195] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(942), 1,
      sym__affine_constraint_token,
    ACTIONS(996), 1,
      anon_sym_RPAREN,
    STATE(311), 1,
      aux_sym__affine_constraint,
    STATE(573), 1,
      sym__affine_constraints,
  [12211] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(926), 1,
      anon_sym_COMMA,
    STATE(329), 1,
      aux_sym__type_list_repeat1,
    ACTIONS(998), 2,
      anon_sym_GT,
      anon_sym_RPAREN,
  [12225] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1002), 1,
      sym__affine_token,
    STATE(363), 1,
      aux_sym__affine_expr,
    ACTIONS(1000), 2,
      anon_sym_COMMA,
      anon_sym_RPAREN,
  [12239] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1005), 1,
      anon_sym_RBRACE,
    STATE(421), 1,
      sym_attribute_entry,
    ACTIONS(965), 2,
      sym_bare_id,
      sym_string_literal,
  [12253] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(942), 1,
      sym__affine_constraint_token,
    ACTIONS(1007), 1,
      anon_sym_RPAREN,
    STATE(311), 1,
      aux_sym__affine_constraint,
    STATE(626), 1,
      sym__affine_constraints,
  [12269] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(9), 1,
      anon_sym_PERCENT,
    ACTIONS(1009), 1,
      anon_sym_RPAREN,
    STATE(388), 1,
      sym_value_id,
    STATE(545), 1,
      sym_value_use_list,
  [12285] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(898), 1,
      aux_sym__type_alias_name_token1,
    ACTIONS(1011), 1,
      anon_sym_RPAREN,
    STATE(322), 1,
      sym__affine_dim,
    STATE(542), 1,
      sym__affine_dims,
  [12301] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(942), 1,
      sym__affine_constraint_token,
    ACTIONS(1013), 1,
      anon_sym_RPAREN,
    STATE(311), 1,
      aux_sym__affine_constraint,
    STATE(689), 1,
      sym__affine_constraints,
  [12317] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(971), 1,
      anon_sym_COMMA,
    STATE(350), 1,
      aux_sym__array_elements_repeat1,
    ACTIONS(1015), 2,
      anon_sym_GT,
      anon_sym_RBRACK,
  [12331] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(878), 1,
      anon_sym_COMMA,
    ACTIONS(1017), 1,
      anon_sym_RPAREN,
    STATE(372), 1,
      aux_sym__affine_constraints_repeat1,
  [12344] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(915), 1,
      anon_sym_RPAREN,
    ACTIONS(1019), 1,
      anon_sym_COMMA,
    STATE(371), 1,
      aux_sym__affine_expr_list_repeat1,
  [12357] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(932), 1,
      anon_sym_RPAREN,
    ACTIONS(1022), 1,
      anon_sym_COMMA,
    STATE(372), 1,
      aux_sym__affine_constraints_repeat1,
  [12370] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1025), 1,
      aux_sym__type_alias_name_token1,
    STATE(65), 1,
      sym__type_alias_name,
    STATE(571), 1,
      sym_dialect_namespace,
  [12383] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1027), 1,
      anon_sym_COMMA,
    ACTIONS(1029), 1,
      anon_sym_RBRACK,
    STATE(432), 1,
      aux_sym__fused_location_repeat1,
  [12396] = 3,
    ACTIONS(3), 1,
      sym_comment,
    STATE(510), 1,
      sym__stride_elem,
    ACTIONS(1031), 2,
      sym__static_dim,
      anon_sym_QMARK,
  [12407] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1033), 1,
      anon_sym_COMMA,
    ACTIONS(1035), 1,
      anon_sym_RBRACK,
    STATE(379), 1,
      aux_sym_strided_layout_repeat1,
  [12420] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    STATE(299), 1,
      sym_function_type,
    STATE(555), 1,
      sym__type_list_parens,
  [12433] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(49), 1,
      anon_sym_LBRACE,
    ACTIONS(894), 1,
      anon_sym_COLON,
    STATE(574), 1,
      sym_dictionary_attribute,
  [12446] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1037), 1,
      anon_sym_COMMA,
    ACTIONS(1040), 1,
      anon_sym_RBRACK,
    STATE(379), 1,
      aux_sym_strided_layout_repeat1,
  [12459] = 3,
    ACTIONS(3), 1,
      sym_comment,
    STATE(540), 1,
      sym__offset_value,
    ACTIONS(1042), 2,
      sym__static_dim,
      anon_sym_QMARK,
  [12470] = 3,
    ACTIONS(3), 1,
      sym_comment,
    STATE(550), 1,
      sym__offset_value,
    ACTIONS(1044), 2,
      sym__static_dim,
      anon_sym_QMARK,
  [12481] = 3,
    ACTIONS(3), 1,
      sym_comment,
    STATE(561), 1,
      sym__offset_value,
    ACTIONS(1046), 2,
      sym__static_dim,
      anon_sym_QMARK,
  [12492] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1048), 1,
      anon_sym_COLON,
    ACTIONS(1050), 1,
      anon_sym_LPAREN,
    STATE(547), 1,
      sym_block_arg_list,
  [12505] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1054), 1,
      anon_sym_COLON,
    ACTIONS(1052), 2,
      anon_sym_COMMA,
      anon_sym_EQ,
  [12516] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1056), 1,
      anon_sym_COMMA,
    ACTIONS(1058), 1,
      anon_sym_RPAREN,
    STATE(426), 1,
      aux_sym_value_use_list_repeat1,
  [12529] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(307), 1,
      anon_sym_CARET,
    STATE(423), 1,
      sym_block_id,
    STATE(431), 1,
      sym_successor,
  [12542] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1060), 1,
      anon_sym_COMMA,
    ACTIONS(1062), 1,
      anon_sym_RPAREN,
    STATE(430), 1,
      aux_sym_region_list_repeat1,
  [12555] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1056), 1,
      anon_sym_COMMA,
    ACTIONS(1064), 1,
      anon_sym_RPAREN,
    STATE(385), 1,
      aux_sym_value_use_list_repeat1,
  [12568] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(994), 3,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_RPAREN,
  [12577] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1060), 1,
      anon_sym_COMMA,
    ACTIONS(1066), 1,
      anon_sym_RPAREN,
    STATE(387), 1,
      aux_sym_region_list_repeat1,
  [12590] = 3,
    ACTIONS(3), 1,
      sym_comment,
    STATE(519), 1,
      sym_attribute_entry,
    ACTIONS(965), 2,
      sym_bare_id,
      sym_string_literal,
  [12601] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1068), 1,
      anon_sym_COMMA,
    ACTIONS(1070), 1,
      anon_sym_RBRACE,
    STATE(437), 1,
      aux_sym_dictionary_attribute_repeat1,
  [12614] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1072), 1,
      anon_sym_COMMA,
    ACTIONS(1074), 1,
      anon_sym_RPAREN,
    STATE(407), 1,
      aux_sym_block_arg_list_repeat1,
  [12627] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1076), 1,
      anon_sym_COMMA,
    ACTIONS(1078), 1,
      anon_sym_EQ,
    STATE(410), 1,
      aux_sym_op_result_list_repeat1,
  [12640] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(9), 1,
      anon_sym_PERCENT,
    STATE(384), 1,
      sym_value_id,
    STATE(449), 1,
      sym_op_result,
  [12653] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1080), 3,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_RBRACK,
  [12662] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1082), 1,
      anon_sym_COMMA,
    ACTIONS(1084), 1,
      anon_sym_RBRACK,
    STATE(409), 1,
      aux_sym__tensor_literal_array_repeat1,
  [12675] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    STATE(288), 1,
      sym_function_type,
    STATE(555), 1,
      sym__type_list_parens,
  [12688] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1088), 1,
      anon_sym_EQ,
    ACTIONS(1086), 2,
      anon_sym_COMMA,
      anon_sym_RBRACE,
  [12699] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(49), 1,
      anon_sym_LBRACE,
    ACTIONS(848), 1,
      anon_sym_COLON,
    STATE(558), 1,
      sym_dictionary_attribute,
  [12712] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1068), 1,
      anon_sym_COMMA,
    ACTIONS(1090), 1,
      anon_sym_RBRACE,
    STATE(392), 1,
      aux_sym_dictionary_attribute_repeat1,
  [12725] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    STATE(293), 1,
      sym_function_type,
    STATE(555), 1,
      sym__type_list_parens,
  [12738] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(49), 1,
      anon_sym_LBRACE,
    ACTIONS(1092), 1,
      anon_sym_COLON,
    STATE(685), 1,
      sym_dictionary_attribute,
  [12751] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1027), 1,
      anon_sym_COMMA,
    ACTIONS(1094), 1,
      anon_sym_RBRACK,
    STATE(414), 1,
      aux_sym__fused_location_repeat1,
  [12764] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1096), 1,
      anon_sym_COMMA,
    ACTIONS(1099), 1,
      anon_sym_RBRACK,
    STATE(405), 1,
      aux_sym_successor_list_repeat1,
  [12777] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1033), 1,
      anon_sym_COMMA,
    ACTIONS(1101), 1,
      anon_sym_RBRACK,
    STATE(376), 1,
      aux_sym_strided_layout_repeat1,
  [12790] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1072), 1,
      anon_sym_COMMA,
    ACTIONS(1103), 1,
      anon_sym_RPAREN,
    STATE(415), 1,
      aux_sym_block_arg_list_repeat1,
  [12803] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1105), 3,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_RBRACK,
  [12812] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1107), 1,
      anon_sym_COMMA,
    ACTIONS(1110), 1,
      anon_sym_RBRACK,
    STATE(409), 1,
      aux_sym__tensor_literal_array_repeat1,
  [12825] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1076), 1,
      anon_sym_COMMA,
    ACTIONS(1112), 1,
      anon_sym_EQ,
    STATE(416), 1,
      aux_sym_op_result_list_repeat1,
  [12838] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1114), 1,
      aux_sym__type_alias_name_token1,
    STATE(84), 1,
      sym__attribute_alias_name,
    STATE(535), 1,
      sym_dialect_namespace,
  [12851] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(913), 3,
      anon_sym_COMMA,
      anon_sym_RBRACK,
      anon_sym_RPAREN,
  [12860] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    STATE(287), 1,
      sym_function_type,
    STATE(555), 1,
      sym__type_list_parens,
  [12873] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1027), 1,
      anon_sym_COMMA,
    ACTIONS(1116), 1,
      anon_sym_RBRACK,
    STATE(432), 1,
      aux_sym__fused_location_repeat1,
  [12886] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1118), 1,
      anon_sym_COMMA,
    ACTIONS(1121), 1,
      anon_sym_RPAREN,
    STATE(415), 1,
      aux_sym_block_arg_list_repeat1,
  [12899] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1123), 1,
      anon_sym_COMMA,
    ACTIONS(1126), 1,
      anon_sym_EQ,
    STATE(416), 1,
      aux_sym_op_result_list_repeat1,
  [12912] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(959), 3,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_RBRACK,
  [12921] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(9), 1,
      anon_sym_PERCENT,
    STATE(393), 1,
      sym_block_arg,
    STATE(700), 1,
      sym_value_id,
  [12934] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1128), 1,
      aux_sym__type_alias_name_token1,
    STATE(113), 1,
      sym__attribute_alias_name,
    STATE(648), 1,
      sym_dialect_namespace,
  [12947] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1130), 1,
      aux_sym__type_alias_name_token1,
    STATE(116), 1,
      sym__type_alias_name,
    STATE(655), 1,
      sym_dialect_namespace,
  [12960] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1068), 1,
      anon_sym_COMMA,
    ACTIONS(1132), 1,
      anon_sym_RBRACE,
    STATE(422), 1,
      aux_sym_dictionary_attribute_repeat1,
  [12973] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1068), 1,
      anon_sym_COMMA,
    ACTIONS(1134), 1,
      anon_sym_RBRACE,
    STATE(437), 1,
      aux_sym_dictionary_attribute_repeat1,
  [12986] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1138), 1,
      anon_sym_LPAREN,
    ACTIONS(1136), 2,
      anon_sym_COMMA,
      anon_sym_RBRACK,
  [12997] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1140), 1,
      aux_sym__type_alias_name_token1,
    STATE(221), 1,
      sym__attribute_alias_name,
    STATE(669), 1,
      sym_dialect_namespace,
  [13010] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1142), 1,
      aux_sym__type_alias_name_token1,
    STATE(291), 1,
      sym__type_alias_name,
    STATE(676), 1,
      sym_dialect_namespace,
  [13023] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1144), 1,
      anon_sym_COMMA,
    ACTIONS(1147), 1,
      anon_sym_RPAREN,
    STATE(426), 1,
      aux_sym_value_use_list_repeat1,
  [13036] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(35), 1,
      anon_sym_LPAREN,
    STATE(282), 1,
      sym_function_type,
    STATE(555), 1,
      sym__type_list_parens,
  [13049] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1149), 1,
      aux_sym__type_alias_name_token1,
    STATE(213), 1,
      sym__type_alias_name,
    STATE(691), 1,
      sym_dialect_namespace,
  [13062] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(307), 1,
      anon_sym_CARET,
    STATE(423), 1,
      sym_block_id,
    STATE(505), 1,
      sym_successor,
  [13075] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1151), 1,
      anon_sym_COMMA,
    ACTIONS(1154), 1,
      anon_sym_RPAREN,
    STATE(430), 1,
      aux_sym_region_list_repeat1,
  [13088] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1156), 1,
      anon_sym_COMMA,
    ACTIONS(1158), 1,
      anon_sym_RBRACK,
    STATE(433), 1,
      aux_sym_successor_list_repeat1,
  [13101] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1160), 1,
      anon_sym_COMMA,
    ACTIONS(1163), 1,
      anon_sym_RBRACK,
    STATE(432), 1,
      aux_sym__fused_location_repeat1,
  [13114] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1156), 1,
      anon_sym_COMMA,
    ACTIONS(1165), 1,
      anon_sym_RBRACK,
    STATE(405), 1,
      aux_sym_successor_list_repeat1,
  [13127] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1167), 3,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_RBRACK,
  [13136] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1082), 1,
      anon_sym_COMMA,
    ACTIONS(1169), 1,
      anon_sym_RBRACK,
    STATE(397), 1,
      aux_sym__tensor_literal_array_repeat1,
  [13149] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(872), 1,
      anon_sym_COMMA,
    ACTIONS(1171), 1,
      anon_sym_RPAREN,
    STATE(371), 1,
      aux_sym__affine_expr_list_repeat1,
  [13162] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1173), 1,
      anon_sym_COMMA,
    ACTIONS(1176), 1,
      anon_sym_RBRACE,
    STATE(437), 1,
      aux_sym_dictionary_attribute_repeat1,
  [13175] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1027), 1,
      anon_sym_COMMA,
    ACTIONS(1178), 1,
      anon_sym_RBRACK,
    STATE(374), 1,
      aux_sym__fused_location_repeat1,
  [13188] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(9), 1,
      anon_sym_PERCENT,
    STATE(455), 1,
      sym_block_arg,
    STATE(700), 1,
      sym_value_id,
  [13201] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(13), 1,
      anon_sym_AT,
    STATE(93), 1,
      sym_symbol_ref_id,
  [13211] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1180), 2,
      anon_sym_COMMA,
      anon_sym_RPAREN,
  [13219] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1182), 1,
      anon_sym_GT,
    ACTIONS(1184), 1,
      anon_sym_COLON,
  [13229] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1186), 1,
      anon_sym_COMMA,
    ACTIONS(1188), 1,
      anon_sym_GT,
  [13239] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1190), 2,
      anon_sym_COMMA,
      anon_sym_GT,
  [13247] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1192), 1,
      anon_sym_COMMA,
    ACTIONS(1194), 1,
      anon_sym_GT,
  [13257] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1196), 2,
      anon_sym_COMMA,
      anon_sym_RBRACK,
  [13265] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1198), 2,
      anon_sym_COMMA,
      anon_sym_EQ,
  [13273] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(9), 1,
      anon_sym_PERCENT,
    STATE(480), 1,
      sym_value_id,
  [13283] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1126), 2,
      anon_sym_COMMA,
      anon_sym_EQ,
  [13291] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1200), 1,
      sym__static_dim,
    STATE(657), 1,
      sym__memory_space,
  [13301] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1202), 1,
      anon_sym_COMMA,
    ACTIONS(1204), 1,
      anon_sym_GT,
  [13311] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1206), 1,
      aux_sym_dialect_type_name_token1,
    STATE(38), 1,
      sym_dialect_type_name,
  [13321] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1208), 2,
      sym_bare_id,
      sym_string_literal,
  [13329] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1210), 2,
      anon_sym_COMMA,
      anon_sym_RPAREN,
  [13337] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1121), 2,
      anon_sym_COMMA,
      anon_sym_RPAREN,
  [13345] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1212), 1,
      anon_sym_COMMA,
    ACTIONS(1214), 1,
      anon_sym_GT,
  [13355] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(860), 1,
      anon_sym_LBRACE,
    STATE(390), 1,
      sym_region,
  [13365] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1216), 2,
      anon_sym_COMMA,
      anon_sym_GT,
  [13373] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1218), 1,
      anon_sym_LBRACK,
    ACTIONS(1220), 1,
      anon_sym_DASH_GT,
  [13383] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1222), 1,
      sym__static_dim,
    STATE(645), 1,
      sym__memory_space,
  [13393] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1224), 2,
      sym__suffix_id,
      sym_string_literal,
  [13401] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1226), 1,
      aux_sym__type_alias_name_token1,
    STATE(412), 1,
      sym__affine_dim,
  [13411] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(860), 1,
      anon_sym_LBRACE,
    STATE(490), 1,
      sym_region,
  [13421] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1228), 2,
      sym_bare_id,
      sym_string_literal,
  [13429] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(63), 1,
      anon_sym_AT,
    STATE(119), 1,
      sym_symbol_ref_id,
  [13439] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1230), 1,
      aux_sym_dialect_type_name_token1,
    STATE(104), 1,
      sym_dialect_attr_name,
  [13449] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1232), 1,
      anon_sym_LBRACK,
    ACTIONS(1234), 1,
      anon_sym_COLON,
  [13459] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1236), 1,
      anon_sym_COMMA,
    ACTIONS(1238), 1,
      anon_sym_GT,
  [13469] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1240), 1,
      anon_sym_COMMA,
    ACTIONS(1242), 1,
      anon_sym_GT,
  [13479] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1244), 1,
      aux_sym_dialect_type_name_token1,
    STATE(106), 1,
      sym_dialect_type_name,
  [13489] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1246), 2,
      anon_sym_COMMA,
      anon_sym_RPAREN,
  [13497] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1248), 1,
      anon_sym_COMMA,
    ACTIONS(1250), 1,
      anon_sym_GT,
  [13507] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1252), 1,
      anon_sym_COMMA,
    ACTIONS(1254), 1,
      anon_sym_GT,
  [13517] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1256), 1,
      anon_sym_COMMA,
    ACTIONS(1258), 1,
      anon_sym_GT,
  [13527] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1260), 1,
      anon_sym_COMMA,
    ACTIONS(1262), 1,
      anon_sym_GT,
  [13537] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1264), 1,
      anon_sym_GT,
    ACTIONS(1266), 1,
      anon_sym_COLON,
  [13547] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1268), 1,
      anon_sym_COMMA,
    ACTIONS(1270), 1,
      anon_sym_GT,
  [13557] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1272), 2,
      anon_sym_COMMA,
      anon_sym_GT,
  [13565] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1274), 1,
      anon_sym_COMMA,
    ACTIONS(1276), 1,
      anon_sym_GT,
  [13575] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1147), 2,
      anon_sym_COMMA,
      anon_sym_RPAREN,
  [13583] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1278), 1,
      aux_sym_dialect_type_name_token1,
    STATE(190), 1,
      sym_dialect_attr_name,
  [13593] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1280), 1,
      anon_sym_COMMA,
    ACTIONS(1282), 1,
      anon_sym_GT,
  [13603] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1284), 1,
      anon_sym_COMMA,
    ACTIONS(1286), 1,
      anon_sym_GT,
  [13613] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1288), 1,
      aux_sym_dialect_type_name_token1,
    STATE(254), 1,
      sym_dialect_type_name,
  [13623] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1290), 1,
      anon_sym_COMMA,
    ACTIONS(1292), 1,
      anon_sym_GT,
  [13633] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1294), 1,
      anon_sym_COMMA,
    ACTIONS(1296), 1,
      anon_sym_GT,
  [13643] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1298), 1,
      anon_sym_COMMA,
    ACTIONS(1300), 1,
      anon_sym_GT,
  [13653] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1302), 1,
      anon_sym_LBRACK,
    ACTIONS(1304), 1,
      anon_sym_COLON,
  [13663] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1306), 1,
      anon_sym_COMMA,
    ACTIONS(1308), 1,
      anon_sym_GT,
  [13673] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1154), 2,
      anon_sym_COMMA,
      anon_sym_RPAREN,
  [13681] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1310), 1,
      aux_sym_dialect_type_name_token1,
    STATE(45), 1,
      sym_dialect_attr_name,
  [13691] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1312), 1,
      anon_sym_COMMA,
    ACTIONS(1314), 1,
      anon_sym_GT,
  [13701] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1316), 1,
      anon_sym_LPAREN,
    STATE(537), 1,
      sym__affine_map_body,
  [13711] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1318), 1,
      anon_sym_COMMA,
    ACTIONS(1320), 1,
      anon_sym_GT,
  [13721] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1322), 1,
      anon_sym_COMMA,
    ACTIONS(1324), 1,
      anon_sym_GT,
  [13731] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1326), 1,
      aux_sym_dialect_type_name_token1,
    STATE(189), 1,
      sym_dialect_type_name,
  [13741] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1328), 1,
      anon_sym_COMMA,
    ACTIONS(1330), 1,
      anon_sym_GT,
  [13751] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1332), 1,
      anon_sym_COMMA,
    ACTIONS(1334), 1,
      anon_sym_GT,
  [13761] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1336), 1,
      anon_sym_COMMA,
    ACTIONS(1338), 1,
      anon_sym_GT,
  [13771] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1340), 2,
      anon_sym_COMMA,
      anon_sym_RBRACK,
  [13779] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1342), 1,
      anon_sym_COMMA,
    ACTIONS(1344), 1,
      anon_sym_GT,
  [13789] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1163), 2,
      anon_sym_COMMA,
      anon_sym_RBRACK,
  [13797] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1316), 1,
      anon_sym_LPAREN,
    STATE(564), 1,
      sym__affine_map_body,
  [13807] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1346), 1,
      anon_sym_LPAREN,
    STATE(565), 1,
      sym__affine_set_body,
  [13817] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1099), 2,
      anon_sym_COMMA,
      anon_sym_RBRACK,
  [13825] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1346), 1,
      anon_sym_LPAREN,
    STATE(539), 1,
      sym__affine_set_body,
  [13835] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1348), 2,
      sym__suffix_id,
      sym_string_literal,
  [13843] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1350), 2,
      anon_sym_COMMA,
      anon_sym_GT,
  [13851] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1352), 1,
      sym__static_dim,
    STATE(698), 1,
      sym__memory_space,
  [13861] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1040), 2,
      anon_sym_COMMA,
      anon_sym_RBRACK,
  [13869] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1354), 1,
      sym__static_dim,
    STATE(588), 1,
      sym__memory_space,
  [13879] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1356), 1,
      sym__static_dim,
    STATE(590), 1,
      sym__memory_space,
  [13889] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1316), 1,
      anon_sym_LPAREN,
    STATE(601), 1,
      sym__affine_map_body,
  [13899] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1346), 1,
      anon_sym_LPAREN,
    STATE(602), 1,
      sym__affine_set_body,
  [13909] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1358), 1,
      sym__affine_token,
    STATE(325), 1,
      aux_sym__affine_expr,
  [13919] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1110), 2,
      anon_sym_COMMA,
      anon_sym_RBRACK,
  [13927] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1360), 2,
      anon_sym_COMMA,
      anon_sym_RBRACE,
  [13935] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1362), 1,
      sym__affine_constraint_token,
    STATE(332), 1,
      aux_sym__affine_constraint,
  [13945] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1176), 2,
      anon_sym_COMMA,
      anon_sym_RBRACE,
  [13953] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1364), 1,
      sym__static_dim,
    STATE(620), 1,
      sym__memory_space,
  [13963] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1366), 1,
      sym__static_dim,
    STATE(621), 1,
      sym__memory_space,
  [13973] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1368), 2,
      anon_sym_COMMA,
      anon_sym_GT,
  [13981] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1370), 1,
      anon_sym_LBRACK,
    ACTIONS(1372), 1,
      anon_sym_DASH_GT,
  [13991] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1374), 2,
      anon_sym_COMMA,
      anon_sym_GT,
  [13999] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1376), 1,
      anon_sym_COMMA,
    ACTIONS(1378), 1,
      anon_sym_GT,
  [14009] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1380), 1,
      anon_sym_COMMA,
    ACTIONS(1382), 1,
      anon_sym_GT,
  [14019] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1384), 1,
      sym__static_dim,
    STATE(644), 1,
      sym__memory_space,
  [14029] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1386), 1,
      anon_sym_LT,
    ACTIONS(1388), 1,
      anon_sym_LBRACK,
  [14039] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1390), 1,
      anon_sym_RBRACK,
  [14046] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1392), 1,
      anon_sym_GT,
  [14053] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1394), 1,
      anon_sym_GT,
  [14060] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1396), 1,
      anon_sym_LBRACK,
  [14067] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1398), 1,
      anon_sym_GT,
  [14074] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1400), 1,
      anon_sym_GT,
  [14081] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1402), 1,
      anon_sym_DOT,
  [14088] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1204), 1,
      anon_sym_GT,
  [14095] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1404), 1,
      anon_sym_GT,
  [14102] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1406), 1,
      anon_sym_GT,
  [14109] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1408), 1,
      anon_sym_GT,
  [14116] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1410), 1,
      anon_sym_GT,
  [14123] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1412), 1,
      anon_sym_COLON,
  [14130] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1414), 1,
      anon_sym_RPAREN,
  [14137] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1416), 1,
      anon_sym_COLON,
  [14144] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1418), 1,
      anon_sym_LT,
  [14151] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1420), 1,
      anon_sym_RPAREN,
  [14158] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1422), 1,
      anon_sym_GT,
  [14165] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1424), 1,
      anon_sym_COLON,
  [14172] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1426), 1,
      anon_sym_RBRACK,
  [14179] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1428), 1,
      sym__suffix_id,
  [14186] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1430), 1,
      anon_sym_GT,
  [14193] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(848), 1,
      anon_sym_COLON,
  [14200] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1432), 1,
      anon_sym_LPAREN,
  [14207] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1434), 1,
      anon_sym_DASH_GT,
  [14214] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(989), 1,
      anon_sym_RPAREN,
  [14221] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(802), 1,
      anon_sym_DASH_GT,
  [14228] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1436), 1,
      anon_sym_GT,
  [14235] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1438), 1,
      anon_sym_LPAREN,
  [14242] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(894), 1,
      anon_sym_COLON,
  [14249] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1440), 1,
      anon_sym_RPAREN,
  [14256] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(938), 1,
      anon_sym_RPAREN,
  [14263] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1442), 1,
      anon_sym_GT,
  [14270] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1444), 1,
      anon_sym_GT,
  [14277] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1446), 1,
      anon_sym_GT,
  [14284] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1448), 1,
      anon_sym_GT,
  [14291] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1450), 1,
      anon_sym_GT,
  [14298] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1452), 1,
      sym_integer_literal,
  [14305] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1454), 1,
      anon_sym_LPAREN,
  [14312] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1456), 1,
      anon_sym_GT,
  [14319] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1458), 1,
      anon_sym_GT,
  [14326] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1460), 1,
      anon_sym_GT,
  [14333] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1462), 1,
      anon_sym_DOT,
  [14340] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1464), 1,
      sym__suffix_id,
  [14347] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(952), 1,
      anon_sym_RPAREN,
  [14354] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1092), 1,
      anon_sym_COLON,
  [14361] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1466), 1,
      anon_sym_GT,
  [14368] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1468), 1,
      anon_sym_RBRACK,
  [14375] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1470), 1,
      anon_sym_RPAREN,
  [14382] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1472), 1,
      anon_sym_GT,
  [14389] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1474), 1,
      anon_sym_LPAREN,
  [14396] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1258), 1,
      anon_sym_GT,
  [14403] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1476), 1,
      anon_sym_COLON,
  [14410] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1478), 1,
      anon_sym_LPAREN,
  [14417] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1480), 1,
      anon_sym_RPAREN,
  [14424] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1482), 1,
      anon_sym_GT,
  [14431] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1484), 1,
      anon_sym_GT,
  [14438] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1270), 1,
      anon_sym_GT,
  [14445] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1486), 1,
      anon_sym_COLON,
  [14452] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1488), 1,
      anon_sym_GT,
  [14459] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1490), 1,
      anon_sym_GT,
  [14466] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1492), 1,
      anon_sym_GT,
  [14473] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1494), 1,
      anon_sym_GT,
  [14480] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(902), 1,
      anon_sym_RPAREN,
  [14487] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1013), 1,
      anon_sym_RPAREN,
  [14494] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1496), 1,
      anon_sym_COLON,
  [14501] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(477), 1,
      anon_sym_DASH_GT,
  [14508] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1498), 1,
      anon_sym_at,
  [14515] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1500), 1,
      anon_sym_RPAREN,
  [14522] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1502), 1,
      anon_sym_RBRACK,
  [14529] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1504), 1,
      anon_sym_GT,
  [14536] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1506), 1,
      anon_sym_GT,
  [14543] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1508), 1,
      anon_sym_GT,
  [14550] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1510), 1,
      anon_sym_GT,
  [14557] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1512), 1,
      anon_sym_LPAREN,
  [14564] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1514), 1,
      anon_sym_RPAREN,
  [14571] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1516), 1,
      anon_sym_GT,
  [14578] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1518), 1,
      anon_sym_GT,
  [14585] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1520), 1,
      anon_sym_GT,
  [14592] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1522), 1,
      anon_sym_LT,
  [14599] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(349), 1,
      anon_sym_DASH_GT,
  [14606] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1314), 1,
      anon_sym_GT,
  [14613] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1524), 1,
      anon_sym_GT,
  [14620] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1526), 1,
      anon_sym_GT,
  [14627] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1528), 1,
      anon_sym_LPAREN,
  [14634] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1300), 1,
      anon_sym_GT,
  [14641] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1530), 1,
      anon_sym_offset,
  [14648] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1532), 1,
      anon_sym_GT,
  [14655] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1534), 1,
      anon_sym_x,
  [14662] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1308), 1,
      anon_sym_GT,
  [14669] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1536), 1,
      anon_sym_RPAREN,
  [14676] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1538), 1,
      anon_sym_GT,
  [14683] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1540), 1,
      anon_sym_GT,
  [14690] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1542), 1,
      anon_sym_offset,
  [14697] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1544), 1,
      anon_sym_GT,
  [14704] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(647), 1,
      anon_sym_DASH_GT,
  [14711] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1546), 1,
      anon_sym_RPAREN,
  [14718] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(996), 1,
      anon_sym_RPAREN,
  [14725] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1548), 1,
      sym__suffix_id,
  [14732] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1550), 1,
      anon_sym_COLON,
  [14739] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1552), 1,
      anon_sym_GT,
  [14746] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1554), 1,
      anon_sym_GT,
  [14753] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1556), 1,
      anon_sym_GT,
  [14760] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1558), 1,
      anon_sym_GT,
  [14767] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1560), 1,
      anon_sym_x,
  [14774] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1562), 1,
      anon_sym_x,
  [14781] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1564), 1,
      anon_sym_GT,
  [14788] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1566), 1,
      anon_sym_GT,
  [14795] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1568), 1,
      anon_sym_RPAREN,
  [14802] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1338), 1,
      anon_sym_GT,
  [14809] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1570), 1,
      anon_sym_RBRACK,
  [14816] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1572), 1,
      anon_sym_GT,
  [14823] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1574), 1,
      anon_sym_GT,
  [14830] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1344), 1,
      anon_sym_GT,
  [14837] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1576), 1,
      anon_sym_RPAREN,
  [14844] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1578), 1,
      anon_sym_GT,
  [14851] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1580), 1,
      anon_sym_GT,
  [14858] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1582), 1,
      anon_sym_LT,
  [14865] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1584), 1,
      anon_sym_LT,
  [14872] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1586), 1,
      anon_sym_DOT,
  [14879] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1588), 1,
      anon_sym_x,
  [14886] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1590), 1,
      anon_sym_GT,
  [14893] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1592), 1,
      anon_sym_LPAREN,
  [14900] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1594), 1,
      anon_sym_RPAREN,
  [14907] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1596), 1,
      anon_sym_RPAREN,
  [14914] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1598), 1,
      anon_sym_DASH_GT,
  [14921] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1600), 1,
      anon_sym_DOT,
  [14928] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(896), 1,
      anon_sym_RBRACK,
  [14935] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1602), 1,
      anon_sym_GT,
  [14942] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1604), 1,
      anon_sym_LT,
  [14949] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1606), 1,
      anon_sym_GT,
  [14956] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1608), 1,
      anon_sym_LT,
  [14963] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1610), 1,
      anon_sym_LT,
  [14970] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1612), 1,
      anon_sym_GT,
  [14977] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1614), 1,
      anon_sym_LT,
  [14984] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1616), 1,
      anon_sym_LPAREN,
  [14991] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1618), 1,
      anon_sym_LPAREN,
  [14998] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1620), 1,
      anon_sym_COLON,
  [15005] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1622), 1,
      anon_sym_LT,
  [15012] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1624), 1,
      anon_sym_LT,
  [15019] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1626), 1,
      anon_sym_DOT,
  [15026] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1628), 1,
      sym__static_dim,
  [15033] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1630), 1,
      anon_sym_COLON,
  [15040] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1632), 1,
      anon_sym_GT,
  [15047] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(944), 1,
      anon_sym_RBRACK,
  [15054] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1634), 1,
      anon_sym_LT,
  [15061] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1636), 1,
      anon_sym_GT,
  [15068] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1638), 1,
      anon_sym_DOT,
  [15075] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1640), 1,
      anon_sym_DASH_GT,
  [15082] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(985), 1,
      anon_sym_RPAREN,
  [15089] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1642), 1,
      anon_sym_x,
  [15096] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1644), 1,
      anon_sym_LPAREN,
  [15103] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1646), 1,
      anon_sym_GT,
  [15110] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1648), 1,
      anon_sym_LPAREN,
  [15117] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1650), 1,
      anon_sym_LT,
  [15124] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1652), 1,
      anon_sym_offset,
  [15131] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1654), 1,
      anon_sym_COLON,
  [15138] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1656), 1,
      anon_sym_LT,
  [15145] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1658), 1,
      anon_sym_LT,
  [15152] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1660), 1,
      anon_sym_COLON,
  [15159] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1007), 1,
      anon_sym_RPAREN,
  [15166] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1662), 1,
      sym_integer_literal,
  [15173] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1664), 1,
      anon_sym_DOT,
  [15180] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1666), 1,
      anon_sym_RPAREN,
  [15187] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1668), 1,
      anon_sym_LBRACK,
  [15194] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1670), 1,
      anon_sym_RPAREN,
  [15201] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1672), 1,
      sym_integer_literal,
  [15208] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1674), 1,
      anon_sym_LPAREN,
  [15215] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1676), 1,
      ts_builtin_sym_end,
  [15222] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1678), 1,
      anon_sym_GT,
  [15229] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1680), 1,
      anon_sym_LT,
  [15236] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1682), 1,
      anon_sym_COLON,
  [15243] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1684), 1,
      anon_sym_LT,
  [15250] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1686), 1,
      anon_sym_LT,
  [15257] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1688), 1,
      anon_sym_LT,
  [15264] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1690), 1,
      anon_sym_LT,
  [15271] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1692), 1,
      anon_sym_LT,
  [15278] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1694), 1,
      anon_sym_LT,
  [15285] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1696), 1,
      anon_sym_LT,
  [15292] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1698), 1,
      anon_sym_LT,
  [15299] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1700), 1,
      anon_sym_LT,
  [15306] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1702), 1,
      anon_sym_LT,
  [15313] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1704), 1,
      anon_sym_LT,
  [15320] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1706), 1,
      anon_sym_LT,
  [15327] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1708), 1,
      anon_sym_LT,
  [15334] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1710), 1,
      anon_sym_LT,
  [15341] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1712), 1,
      anon_sym_LT,
  [15348] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1714), 1,
      anon_sym_LT,
  [15355] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1716), 1,
      anon_sym_LT,
  [15362] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(1718), 1,
      anon_sym_GT,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(2)] = 0,
  [SMALL_STATE(3)] = 113,
  [SMALL_STATE(4)] = 226,
  [SMALL_STATE(5)] = 336,
  [SMALL_STATE(6)] = 446,
  [SMALL_STATE(7)] = 553,
  [SMALL_STATE(8)] = 660,
  [SMALL_STATE(9)] = 764,
  [SMALL_STATE(10)] = 868,
  [SMALL_STATE(11)] = 972,
  [SMALL_STATE(12)] = 1076,
  [SMALL_STATE(13)] = 1180,
  [SMALL_STATE(14)] = 1284,
  [SMALL_STATE(15)] = 1369,
  [SMALL_STATE(16)] = 1450,
  [SMALL_STATE(17)] = 1535,
  [SMALL_STATE(18)] = 1620,
  [SMALL_STATE(19)] = 1705,
  [SMALL_STATE(20)] = 1790,
  [SMALL_STATE(21)] = 1875,
  [SMALL_STATE(22)] = 1960,
  [SMALL_STATE(23)] = 2045,
  [SMALL_STATE(24)] = 2125,
  [SMALL_STATE(25)] = 2203,
  [SMALL_STATE(26)] = 2283,
  [SMALL_STATE(27)] = 2361,
  [SMALL_STATE(28)] = 2431,
  [SMALL_STATE(29)] = 2501,
  [SMALL_STATE(30)] = 2571,
  [SMALL_STATE(31)] = 2641,
  [SMALL_STATE(32)] = 2711,
  [SMALL_STATE(33)] = 2781,
  [SMALL_STATE(34)] = 2851,
  [SMALL_STATE(35)] = 2921,
  [SMALL_STATE(36)] = 2984,
  [SMALL_STATE(37)] = 3047,
  [SMALL_STATE(38)] = 3110,
  [SMALL_STATE(39)] = 3149,
  [SMALL_STATE(40)] = 3212,
  [SMALL_STATE(41)] = 3275,
  [SMALL_STATE(42)] = 3338,
  [SMALL_STATE(43)] = 3401,
  [SMALL_STATE(44)] = 3464,
  [SMALL_STATE(45)] = 3500,
  [SMALL_STATE(46)] = 3538,
  [SMALL_STATE(47)] = 3574,
  [SMALL_STATE(48)] = 3608,
  [SMALL_STATE(49)] = 3642,
  [SMALL_STATE(50)] = 3676,
  [SMALL_STATE(51)] = 3711,
  [SMALL_STATE(52)] = 3744,
  [SMALL_STATE(53)] = 3777,
  [SMALL_STATE(54)] = 3810,
  [SMALL_STATE(55)] = 3843,
  [SMALL_STATE(56)] = 3876,
  [SMALL_STATE(57)] = 3909,
  [SMALL_STATE(58)] = 3942,
  [SMALL_STATE(59)] = 3975,
  [SMALL_STATE(60)] = 4008,
  [SMALL_STATE(61)] = 4041,
  [SMALL_STATE(62)] = 4074,
  [SMALL_STATE(63)] = 4109,
  [SMALL_STATE(64)] = 4142,
  [SMALL_STATE(65)] = 4175,
  [SMALL_STATE(66)] = 4208,
  [SMALL_STATE(67)] = 4241,
  [SMALL_STATE(68)] = 4274,
  [SMALL_STATE(69)] = 4307,
  [SMALL_STATE(70)] = 4340,
  [SMALL_STATE(71)] = 4373,
  [SMALL_STATE(72)] = 4406,
  [SMALL_STATE(73)] = 4439,
  [SMALL_STATE(74)] = 4472,
  [SMALL_STATE(75)] = 4505,
  [SMALL_STATE(76)] = 4537,
  [SMALL_STATE(77)] = 4569,
  [SMALL_STATE(78)] = 4601,
  [SMALL_STATE(79)] = 4635,
  [SMALL_STATE(80)] = 4691,
  [SMALL_STATE(81)] = 4747,
  [SMALL_STATE(82)] = 4779,
  [SMALL_STATE(83)] = 4811,
  [SMALL_STATE(84)] = 4867,
  [SMALL_STATE(85)] = 4899,
  [SMALL_STATE(86)] = 4931,
  [SMALL_STATE(87)] = 4987,
  [SMALL_STATE(88)] = 5043,
  [SMALL_STATE(89)] = 5075,
  [SMALL_STATE(90)] = 5107,
  [SMALL_STATE(91)] = 5163,
  [SMALL_STATE(92)] = 5219,
  [SMALL_STATE(93)] = 5251,
  [SMALL_STATE(94)] = 5283,
  [SMALL_STATE(95)] = 5315,
  [SMALL_STATE(96)] = 5371,
  [SMALL_STATE(97)] = 5403,
  [SMALL_STATE(98)] = 5437,
  [SMALL_STATE(99)] = 5471,
  [SMALL_STATE(100)] = 5505,
  [SMALL_STATE(101)] = 5537,
  [SMALL_STATE(102)] = 5569,
  [SMALL_STATE(103)] = 5603,
  [SMALL_STATE(104)] = 5635,
  [SMALL_STATE(105)] = 5669,
  [SMALL_STATE(106)] = 5701,
  [SMALL_STATE(107)] = 5735,
  [SMALL_STATE(108)] = 5766,
  [SMALL_STATE(109)] = 5797,
  [SMALL_STATE(110)] = 5828,
  [SMALL_STATE(111)] = 5859,
  [SMALL_STATE(112)] = 5890,
  [SMALL_STATE(113)] = 5921,
  [SMALL_STATE(114)] = 5952,
  [SMALL_STATE(115)] = 5983,
  [SMALL_STATE(116)] = 6014,
  [SMALL_STATE(117)] = 6045,
  [SMALL_STATE(118)] = 6076,
  [SMALL_STATE(119)] = 6107,
  [SMALL_STATE(120)] = 6138,
  [SMALL_STATE(121)] = 6169,
  [SMALL_STATE(122)] = 6200,
  [SMALL_STATE(123)] = 6231,
  [SMALL_STATE(124)] = 6262,
  [SMALL_STATE(125)] = 6293,
  [SMALL_STATE(126)] = 6324,
  [SMALL_STATE(127)] = 6355,
  [SMALL_STATE(128)] = 6386,
  [SMALL_STATE(129)] = 6417,
  [SMALL_STATE(130)] = 6448,
  [SMALL_STATE(131)] = 6479,
  [SMALL_STATE(132)] = 6510,
  [SMALL_STATE(133)] = 6541,
  [SMALL_STATE(134)] = 6572,
  [SMALL_STATE(135)] = 6603,
  [SMALL_STATE(136)] = 6634,
  [SMALL_STATE(137)] = 6665,
  [SMALL_STATE(138)] = 6696,
  [SMALL_STATE(139)] = 6727,
  [SMALL_STATE(140)] = 6758,
  [SMALL_STATE(141)] = 6789,
  [SMALL_STATE(142)] = 6820,
  [SMALL_STATE(143)] = 6851,
  [SMALL_STATE(144)] = 6882,
  [SMALL_STATE(145)] = 6913,
  [SMALL_STATE(146)] = 6944,
  [SMALL_STATE(147)] = 6975,
  [SMALL_STATE(148)] = 7006,
  [SMALL_STATE(149)] = 7037,
  [SMALL_STATE(150)] = 7068,
  [SMALL_STATE(151)] = 7099,
  [SMALL_STATE(152)] = 7149,
  [SMALL_STATE(153)] = 7199,
  [SMALL_STATE(154)] = 7249,
  [SMALL_STATE(155)] = 7299,
  [SMALL_STATE(156)] = 7351,
  [SMALL_STATE(157)] = 7401,
  [SMALL_STATE(158)] = 7451,
  [SMALL_STATE(159)] = 7501,
  [SMALL_STATE(160)] = 7551,
  [SMALL_STATE(161)] = 7601,
  [SMALL_STATE(162)] = 7651,
  [SMALL_STATE(163)] = 7701,
  [SMALL_STATE(164)] = 7751,
  [SMALL_STATE(165)] = 7801,
  [SMALL_STATE(166)] = 7851,
  [SMALL_STATE(167)] = 7901,
  [SMALL_STATE(168)] = 7951,
  [SMALL_STATE(169)] = 8001,
  [SMALL_STATE(170)] = 8051,
  [SMALL_STATE(171)] = 8101,
  [SMALL_STATE(172)] = 8151,
  [SMALL_STATE(173)] = 8201,
  [SMALL_STATE(174)] = 8230,
  [SMALL_STATE(175)] = 8259,
  [SMALL_STATE(176)] = 8288,
  [SMALL_STATE(177)] = 8317,
  [SMALL_STATE(178)] = 8346,
  [SMALL_STATE(179)] = 8375,
  [SMALL_STATE(180)] = 8404,
  [SMALL_STATE(181)] = 8433,
  [SMALL_STATE(182)] = 8462,
  [SMALL_STATE(183)] = 8491,
  [SMALL_STATE(184)] = 8522,
  [SMALL_STATE(185)] = 8551,
  [SMALL_STATE(186)] = 8578,
  [SMALL_STATE(187)] = 8607,
  [SMALL_STATE(188)] = 8634,
  [SMALL_STATE(189)] = 8663,
  [SMALL_STATE(190)] = 8692,
  [SMALL_STATE(191)] = 8721,
  [SMALL_STATE(192)] = 8747,
  [SMALL_STATE(193)] = 8773,
  [SMALL_STATE(194)] = 8799,
  [SMALL_STATE(195)] = 8825,
  [SMALL_STATE(196)] = 8851,
  [SMALL_STATE(197)] = 8877,
  [SMALL_STATE(198)] = 8903,
  [SMALL_STATE(199)] = 8929,
  [SMALL_STATE(200)] = 8955,
  [SMALL_STATE(201)] = 8981,
  [SMALL_STATE(202)] = 9007,
  [SMALL_STATE(203)] = 9033,
  [SMALL_STATE(204)] = 9059,
  [SMALL_STATE(205)] = 9085,
  [SMALL_STATE(206)] = 9111,
  [SMALL_STATE(207)] = 9137,
  [SMALL_STATE(208)] = 9163,
  [SMALL_STATE(209)] = 9189,
  [SMALL_STATE(210)] = 9215,
  [SMALL_STATE(211)] = 9241,
  [SMALL_STATE(212)] = 9267,
  [SMALL_STATE(213)] = 9293,
  [SMALL_STATE(214)] = 9319,
  [SMALL_STATE(215)] = 9345,
  [SMALL_STATE(216)] = 9371,
  [SMALL_STATE(217)] = 9397,
  [SMALL_STATE(218)] = 9423,
  [SMALL_STATE(219)] = 9449,
  [SMALL_STATE(220)] = 9475,
  [SMALL_STATE(221)] = 9501,
  [SMALL_STATE(222)] = 9527,
  [SMALL_STATE(223)] = 9553,
  [SMALL_STATE(224)] = 9579,
  [SMALL_STATE(225)] = 9605,
  [SMALL_STATE(226)] = 9635,
  [SMALL_STATE(227)] = 9665,
  [SMALL_STATE(228)] = 9709,
  [SMALL_STATE(229)] = 9753,
  [SMALL_STATE(230)] = 9797,
  [SMALL_STATE(231)] = 9827,
  [SMALL_STATE(232)] = 9860,
  [SMALL_STATE(233)] = 9893,
  [SMALL_STATE(234)] = 9926,
  [SMALL_STATE(235)] = 9945,
  [SMALL_STATE(236)] = 9978,
  [SMALL_STATE(237)] = 10011,
  [SMALL_STATE(238)] = 10044,
  [SMALL_STATE(239)] = 10063,
  [SMALL_STATE(240)] = 10096,
  [SMALL_STATE(241)] = 10129,
  [SMALL_STATE(242)] = 10157,
  [SMALL_STATE(243)] = 10191,
  [SMALL_STATE(244)] = 10225,
  [SMALL_STATE(245)] = 10259,
  [SMALL_STATE(246)] = 10287,
  [SMALL_STATE(247)] = 10315,
  [SMALL_STATE(248)] = 10343,
  [SMALL_STATE(249)] = 10371,
  [SMALL_STATE(250)] = 10388,
  [SMALL_STATE(251)] = 10417,
  [SMALL_STATE(252)] = 10443,
  [SMALL_STATE(253)] = 10469,
  [SMALL_STATE(254)] = 10495,
  [SMALL_STATE(255)] = 10516,
  [SMALL_STATE(256)] = 10539,
  [SMALL_STATE(257)] = 10562,
  [SMALL_STATE(258)] = 10585,
  [SMALL_STATE(259)] = 10608,
  [SMALL_STATE(260)] = 10631,
  [SMALL_STATE(261)] = 10654,
  [SMALL_STATE(262)] = 10678,
  [SMALL_STATE(263)] = 10702,
  [SMALL_STATE(264)] = 10718,
  [SMALL_STATE(265)] = 10738,
  [SMALL_STATE(266)] = 10754,
  [SMALL_STATE(267)] = 10770,
  [SMALL_STATE(268)] = 10788,
  [SMALL_STATE(269)] = 10806,
  [SMALL_STATE(270)] = 10830,
  [SMALL_STATE(271)] = 10854,
  [SMALL_STATE(272)] = 10878,
  [SMALL_STATE(273)] = 10902,
  [SMALL_STATE(274)] = 10926,
  [SMALL_STATE(275)] = 10946,
  [SMALL_STATE(276)] = 10970,
  [SMALL_STATE(277)] = 10985,
  [SMALL_STATE(278)] = 11000,
  [SMALL_STATE(279)] = 11015,
  [SMALL_STATE(280)] = 11030,
  [SMALL_STATE(281)] = 11045,
  [SMALL_STATE(282)] = 11060,
  [SMALL_STATE(283)] = 11075,
  [SMALL_STATE(284)] = 11090,
  [SMALL_STATE(285)] = 11105,
  [SMALL_STATE(286)] = 11130,
  [SMALL_STATE(287)] = 11145,
  [SMALL_STATE(288)] = 11160,
  [SMALL_STATE(289)] = 11175,
  [SMALL_STATE(290)] = 11190,
  [SMALL_STATE(291)] = 11205,
  [SMALL_STATE(292)] = 11220,
  [SMALL_STATE(293)] = 11245,
  [SMALL_STATE(294)] = 11260,
  [SMALL_STATE(295)] = 11275,
  [SMALL_STATE(296)] = 11290,
  [SMALL_STATE(297)] = 11305,
  [SMALL_STATE(298)] = 11320,
  [SMALL_STATE(299)] = 11335,
  [SMALL_STATE(300)] = 11350,
  [SMALL_STATE(301)] = 11365,
  [SMALL_STATE(302)] = 11380,
  [SMALL_STATE(303)] = 11395,
  [SMALL_STATE(304)] = 11410,
  [SMALL_STATE(305)] = 11425,
  [SMALL_STATE(306)] = 11437,
  [SMALL_STATE(307)] = 11459,
  [SMALL_STATE(308)] = 11471,
  [SMALL_STATE(309)] = 11487,
  [SMALL_STATE(310)] = 11499,
  [SMALL_STATE(311)] = 11518,
  [SMALL_STATE(312)] = 11537,
  [SMALL_STATE(313)] = 11548,
  [SMALL_STATE(314)] = 11559,
  [SMALL_STATE(315)] = 11574,
  [SMALL_STATE(316)] = 11587,
  [SMALL_STATE(317)] = 11606,
  [SMALL_STATE(318)] = 11625,
  [SMALL_STATE(319)] = 11641,
  [SMALL_STATE(320)] = 11651,
  [SMALL_STATE(321)] = 11661,
  [SMALL_STATE(322)] = 11677,
  [SMALL_STATE(323)] = 11691,
  [SMALL_STATE(324)] = 11705,
  [SMALL_STATE(325)] = 11719,
  [SMALL_STATE(326)] = 11733,
  [SMALL_STATE(327)] = 11747,
  [SMALL_STATE(328)] = 11757,
  [SMALL_STATE(329)] = 11771,
  [SMALL_STATE(330)] = 11785,
  [SMALL_STATE(331)] = 11795,
  [SMALL_STATE(332)] = 11811,
  [SMALL_STATE(333)] = 11825,
  [SMALL_STATE(334)] = 11835,
  [SMALL_STATE(335)] = 11849,
  [SMALL_STATE(336)] = 11859,
  [SMALL_STATE(337)] = 11875,
  [SMALL_STATE(338)] = 11891,
  [SMALL_STATE(339)] = 11907,
  [SMALL_STATE(340)] = 11917,
  [SMALL_STATE(341)] = 11933,
  [SMALL_STATE(342)] = 11947,
  [SMALL_STATE(343)] = 11963,
  [SMALL_STATE(344)] = 11973,
  [SMALL_STATE(345)] = 11987,
  [SMALL_STATE(346)] = 11997,
  [SMALL_STATE(347)] = 12013,
  [SMALL_STATE(348)] = 12023,
  [SMALL_STATE(349)] = 12037,
  [SMALL_STATE(350)] = 12047,
  [SMALL_STATE(351)] = 12061,
  [SMALL_STATE(352)] = 12071,
  [SMALL_STATE(353)] = 12087,
  [SMALL_STATE(354)] = 12103,
  [SMALL_STATE(355)] = 12113,
  [SMALL_STATE(356)] = 12123,
  [SMALL_STATE(357)] = 12139,
  [SMALL_STATE(358)] = 12155,
  [SMALL_STATE(359)] = 12171,
  [SMALL_STATE(360)] = 12181,
  [SMALL_STATE(361)] = 12195,
  [SMALL_STATE(362)] = 12211,
  [SMALL_STATE(363)] = 12225,
  [SMALL_STATE(364)] = 12239,
  [SMALL_STATE(365)] = 12253,
  [SMALL_STATE(366)] = 12269,
  [SMALL_STATE(367)] = 12285,
  [SMALL_STATE(368)] = 12301,
  [SMALL_STATE(369)] = 12317,
  [SMALL_STATE(370)] = 12331,
  [SMALL_STATE(371)] = 12344,
  [SMALL_STATE(372)] = 12357,
  [SMALL_STATE(373)] = 12370,
  [SMALL_STATE(374)] = 12383,
  [SMALL_STATE(375)] = 12396,
  [SMALL_STATE(376)] = 12407,
  [SMALL_STATE(377)] = 12420,
  [SMALL_STATE(378)] = 12433,
  [SMALL_STATE(379)] = 12446,
  [SMALL_STATE(380)] = 12459,
  [SMALL_STATE(381)] = 12470,
  [SMALL_STATE(382)] = 12481,
  [SMALL_STATE(383)] = 12492,
  [SMALL_STATE(384)] = 12505,
  [SMALL_STATE(385)] = 12516,
  [SMALL_STATE(386)] = 12529,
  [SMALL_STATE(387)] = 12542,
  [SMALL_STATE(388)] = 12555,
  [SMALL_STATE(389)] = 12568,
  [SMALL_STATE(390)] = 12577,
  [SMALL_STATE(391)] = 12590,
  [SMALL_STATE(392)] = 12601,
  [SMALL_STATE(393)] = 12614,
  [SMALL_STATE(394)] = 12627,
  [SMALL_STATE(395)] = 12640,
  [SMALL_STATE(396)] = 12653,
  [SMALL_STATE(397)] = 12662,
  [SMALL_STATE(398)] = 12675,
  [SMALL_STATE(399)] = 12688,
  [SMALL_STATE(400)] = 12699,
  [SMALL_STATE(401)] = 12712,
  [SMALL_STATE(402)] = 12725,
  [SMALL_STATE(403)] = 12738,
  [SMALL_STATE(404)] = 12751,
  [SMALL_STATE(405)] = 12764,
  [SMALL_STATE(406)] = 12777,
  [SMALL_STATE(407)] = 12790,
  [SMALL_STATE(408)] = 12803,
  [SMALL_STATE(409)] = 12812,
  [SMALL_STATE(410)] = 12825,
  [SMALL_STATE(411)] = 12838,
  [SMALL_STATE(412)] = 12851,
  [SMALL_STATE(413)] = 12860,
  [SMALL_STATE(414)] = 12873,
  [SMALL_STATE(415)] = 12886,
  [SMALL_STATE(416)] = 12899,
  [SMALL_STATE(417)] = 12912,
  [SMALL_STATE(418)] = 12921,
  [SMALL_STATE(419)] = 12934,
  [SMALL_STATE(420)] = 12947,
  [SMALL_STATE(421)] = 12960,
  [SMALL_STATE(422)] = 12973,
  [SMALL_STATE(423)] = 12986,
  [SMALL_STATE(424)] = 12997,
  [SMALL_STATE(425)] = 13010,
  [SMALL_STATE(426)] = 13023,
  [SMALL_STATE(427)] = 13036,
  [SMALL_STATE(428)] = 13049,
  [SMALL_STATE(429)] = 13062,
  [SMALL_STATE(430)] = 13075,
  [SMALL_STATE(431)] = 13088,
  [SMALL_STATE(432)] = 13101,
  [SMALL_STATE(433)] = 13114,
  [SMALL_STATE(434)] = 13127,
  [SMALL_STATE(435)] = 13136,
  [SMALL_STATE(436)] = 13149,
  [SMALL_STATE(437)] = 13162,
  [SMALL_STATE(438)] = 13175,
  [SMALL_STATE(439)] = 13188,
  [SMALL_STATE(440)] = 13201,
  [SMALL_STATE(441)] = 13211,
  [SMALL_STATE(442)] = 13219,
  [SMALL_STATE(443)] = 13229,
  [SMALL_STATE(444)] = 13239,
  [SMALL_STATE(445)] = 13247,
  [SMALL_STATE(446)] = 13257,
  [SMALL_STATE(447)] = 13265,
  [SMALL_STATE(448)] = 13273,
  [SMALL_STATE(449)] = 13283,
  [SMALL_STATE(450)] = 13291,
  [SMALL_STATE(451)] = 13301,
  [SMALL_STATE(452)] = 13311,
  [SMALL_STATE(453)] = 13321,
  [SMALL_STATE(454)] = 13329,
  [SMALL_STATE(455)] = 13337,
  [SMALL_STATE(456)] = 13345,
  [SMALL_STATE(457)] = 13355,
  [SMALL_STATE(458)] = 13365,
  [SMALL_STATE(459)] = 13373,
  [SMALL_STATE(460)] = 13383,
  [SMALL_STATE(461)] = 13393,
  [SMALL_STATE(462)] = 13401,
  [SMALL_STATE(463)] = 13411,
  [SMALL_STATE(464)] = 13421,
  [SMALL_STATE(465)] = 13429,
  [SMALL_STATE(466)] = 13439,
  [SMALL_STATE(467)] = 13449,
  [SMALL_STATE(468)] = 13459,
  [SMALL_STATE(469)] = 13469,
  [SMALL_STATE(470)] = 13479,
  [SMALL_STATE(471)] = 13489,
  [SMALL_STATE(472)] = 13497,
  [SMALL_STATE(473)] = 13507,
  [SMALL_STATE(474)] = 13517,
  [SMALL_STATE(475)] = 13527,
  [SMALL_STATE(476)] = 13537,
  [SMALL_STATE(477)] = 13547,
  [SMALL_STATE(478)] = 13557,
  [SMALL_STATE(479)] = 13565,
  [SMALL_STATE(480)] = 13575,
  [SMALL_STATE(481)] = 13583,
  [SMALL_STATE(482)] = 13593,
  [SMALL_STATE(483)] = 13603,
  [SMALL_STATE(484)] = 13613,
  [SMALL_STATE(485)] = 13623,
  [SMALL_STATE(486)] = 13633,
  [SMALL_STATE(487)] = 13643,
  [SMALL_STATE(488)] = 13653,
  [SMALL_STATE(489)] = 13663,
  [SMALL_STATE(490)] = 13673,
  [SMALL_STATE(491)] = 13681,
  [SMALL_STATE(492)] = 13691,
  [SMALL_STATE(493)] = 13701,
  [SMALL_STATE(494)] = 13711,
  [SMALL_STATE(495)] = 13721,
  [SMALL_STATE(496)] = 13731,
  [SMALL_STATE(497)] = 13741,
  [SMALL_STATE(498)] = 13751,
  [SMALL_STATE(499)] = 13761,
  [SMALL_STATE(500)] = 13771,
  [SMALL_STATE(501)] = 13779,
  [SMALL_STATE(502)] = 13789,
  [SMALL_STATE(503)] = 13797,
  [SMALL_STATE(504)] = 13807,
  [SMALL_STATE(505)] = 13817,
  [SMALL_STATE(506)] = 13825,
  [SMALL_STATE(507)] = 13835,
  [SMALL_STATE(508)] = 13843,
  [SMALL_STATE(509)] = 13851,
  [SMALL_STATE(510)] = 13861,
  [SMALL_STATE(511)] = 13869,
  [SMALL_STATE(512)] = 13879,
  [SMALL_STATE(513)] = 13889,
  [SMALL_STATE(514)] = 13899,
  [SMALL_STATE(515)] = 13909,
  [SMALL_STATE(516)] = 13919,
  [SMALL_STATE(517)] = 13927,
  [SMALL_STATE(518)] = 13935,
  [SMALL_STATE(519)] = 13945,
  [SMALL_STATE(520)] = 13953,
  [SMALL_STATE(521)] = 13963,
  [SMALL_STATE(522)] = 13973,
  [SMALL_STATE(523)] = 13981,
  [SMALL_STATE(524)] = 13991,
  [SMALL_STATE(525)] = 13999,
  [SMALL_STATE(526)] = 14009,
  [SMALL_STATE(527)] = 14019,
  [SMALL_STATE(528)] = 14029,
  [SMALL_STATE(529)] = 14039,
  [SMALL_STATE(530)] = 14046,
  [SMALL_STATE(531)] = 14053,
  [SMALL_STATE(532)] = 14060,
  [SMALL_STATE(533)] = 14067,
  [SMALL_STATE(534)] = 14074,
  [SMALL_STATE(535)] = 14081,
  [SMALL_STATE(536)] = 14088,
  [SMALL_STATE(537)] = 14095,
  [SMALL_STATE(538)] = 14102,
  [SMALL_STATE(539)] = 14109,
  [SMALL_STATE(540)] = 14116,
  [SMALL_STATE(541)] = 14123,
  [SMALL_STATE(542)] = 14130,
  [SMALL_STATE(543)] = 14137,
  [SMALL_STATE(544)] = 14144,
  [SMALL_STATE(545)] = 14151,
  [SMALL_STATE(546)] = 14158,
  [SMALL_STATE(547)] = 14165,
  [SMALL_STATE(548)] = 14172,
  [SMALL_STATE(549)] = 14179,
  [SMALL_STATE(550)] = 14186,
  [SMALL_STATE(551)] = 14193,
  [SMALL_STATE(552)] = 14200,
  [SMALL_STATE(553)] = 14207,
  [SMALL_STATE(554)] = 14214,
  [SMALL_STATE(555)] = 14221,
  [SMALL_STATE(556)] = 14228,
  [SMALL_STATE(557)] = 14235,
  [SMALL_STATE(558)] = 14242,
  [SMALL_STATE(559)] = 14249,
  [SMALL_STATE(560)] = 14256,
  [SMALL_STATE(561)] = 14263,
  [SMALL_STATE(562)] = 14270,
  [SMALL_STATE(563)] = 14277,
  [SMALL_STATE(564)] = 14284,
  [SMALL_STATE(565)] = 14291,
  [SMALL_STATE(566)] = 14298,
  [SMALL_STATE(567)] = 14305,
  [SMALL_STATE(568)] = 14312,
  [SMALL_STATE(569)] = 14319,
  [SMALL_STATE(570)] = 14326,
  [SMALL_STATE(571)] = 14333,
  [SMALL_STATE(572)] = 14340,
  [SMALL_STATE(573)] = 14347,
  [SMALL_STATE(574)] = 14354,
  [SMALL_STATE(575)] = 14361,
  [SMALL_STATE(576)] = 14368,
  [SMALL_STATE(577)] = 14375,
  [SMALL_STATE(578)] = 14382,
  [SMALL_STATE(579)] = 14389,
  [SMALL_STATE(580)] = 14396,
  [SMALL_STATE(581)] = 14403,
  [SMALL_STATE(582)] = 14410,
  [SMALL_STATE(583)] = 14417,
  [SMALL_STATE(584)] = 14424,
  [SMALL_STATE(585)] = 14431,
  [SMALL_STATE(586)] = 14438,
  [SMALL_STATE(587)] = 14445,
  [SMALL_STATE(588)] = 14452,
  [SMALL_STATE(589)] = 14459,
  [SMALL_STATE(590)] = 14466,
  [SMALL_STATE(591)] = 14473,
  [SMALL_STATE(592)] = 14480,
  [SMALL_STATE(593)] = 14487,
  [SMALL_STATE(594)] = 14494,
  [SMALL_STATE(595)] = 14501,
  [SMALL_STATE(596)] = 14508,
  [SMALL_STATE(597)] = 14515,
  [SMALL_STATE(598)] = 14522,
  [SMALL_STATE(599)] = 14529,
  [SMALL_STATE(600)] = 14536,
  [SMALL_STATE(601)] = 14543,
  [SMALL_STATE(602)] = 14550,
  [SMALL_STATE(603)] = 14557,
  [SMALL_STATE(604)] = 14564,
  [SMALL_STATE(605)] = 14571,
  [SMALL_STATE(606)] = 14578,
  [SMALL_STATE(607)] = 14585,
  [SMALL_STATE(608)] = 14592,
  [SMALL_STATE(609)] = 14599,
  [SMALL_STATE(610)] = 14606,
  [SMALL_STATE(611)] = 14613,
  [SMALL_STATE(612)] = 14620,
  [SMALL_STATE(613)] = 14627,
  [SMALL_STATE(614)] = 14634,
  [SMALL_STATE(615)] = 14641,
  [SMALL_STATE(616)] = 14648,
  [SMALL_STATE(617)] = 14655,
  [SMALL_STATE(618)] = 14662,
  [SMALL_STATE(619)] = 14669,
  [SMALL_STATE(620)] = 14676,
  [SMALL_STATE(621)] = 14683,
  [SMALL_STATE(622)] = 14690,
  [SMALL_STATE(623)] = 14697,
  [SMALL_STATE(624)] = 14704,
  [SMALL_STATE(625)] = 14711,
  [SMALL_STATE(626)] = 14718,
  [SMALL_STATE(627)] = 14725,
  [SMALL_STATE(628)] = 14732,
  [SMALL_STATE(629)] = 14739,
  [SMALL_STATE(630)] = 14746,
  [SMALL_STATE(631)] = 14753,
  [SMALL_STATE(632)] = 14760,
  [SMALL_STATE(633)] = 14767,
  [SMALL_STATE(634)] = 14774,
  [SMALL_STATE(635)] = 14781,
  [SMALL_STATE(636)] = 14788,
  [SMALL_STATE(637)] = 14795,
  [SMALL_STATE(638)] = 14802,
  [SMALL_STATE(639)] = 14809,
  [SMALL_STATE(640)] = 14816,
  [SMALL_STATE(641)] = 14823,
  [SMALL_STATE(642)] = 14830,
  [SMALL_STATE(643)] = 14837,
  [SMALL_STATE(644)] = 14844,
  [SMALL_STATE(645)] = 14851,
  [SMALL_STATE(646)] = 14858,
  [SMALL_STATE(647)] = 14865,
  [SMALL_STATE(648)] = 14872,
  [SMALL_STATE(649)] = 14879,
  [SMALL_STATE(650)] = 14886,
  [SMALL_STATE(651)] = 14893,
  [SMALL_STATE(652)] = 14900,
  [SMALL_STATE(653)] = 14907,
  [SMALL_STATE(654)] = 14914,
  [SMALL_STATE(655)] = 14921,
  [SMALL_STATE(656)] = 14928,
  [SMALL_STATE(657)] = 14935,
  [SMALL_STATE(658)] = 14942,
  [SMALL_STATE(659)] = 14949,
  [SMALL_STATE(660)] = 14956,
  [SMALL_STATE(661)] = 14963,
  [SMALL_STATE(662)] = 14970,
  [SMALL_STATE(663)] = 14977,
  [SMALL_STATE(664)] = 14984,
  [SMALL_STATE(665)] = 14991,
  [SMALL_STATE(666)] = 14998,
  [SMALL_STATE(667)] = 15005,
  [SMALL_STATE(668)] = 15012,
  [SMALL_STATE(669)] = 15019,
  [SMALL_STATE(670)] = 15026,
  [SMALL_STATE(671)] = 15033,
  [SMALL_STATE(672)] = 15040,
  [SMALL_STATE(673)] = 15047,
  [SMALL_STATE(674)] = 15054,
  [SMALL_STATE(675)] = 15061,
  [SMALL_STATE(676)] = 15068,
  [SMALL_STATE(677)] = 15075,
  [SMALL_STATE(678)] = 15082,
  [SMALL_STATE(679)] = 15089,
  [SMALL_STATE(680)] = 15096,
  [SMALL_STATE(681)] = 15103,
  [SMALL_STATE(682)] = 15110,
  [SMALL_STATE(683)] = 15117,
  [SMALL_STATE(684)] = 15124,
  [SMALL_STATE(685)] = 15131,
  [SMALL_STATE(686)] = 15138,
  [SMALL_STATE(687)] = 15145,
  [SMALL_STATE(688)] = 15152,
  [SMALL_STATE(689)] = 15159,
  [SMALL_STATE(690)] = 15166,
  [SMALL_STATE(691)] = 15173,
  [SMALL_STATE(692)] = 15180,
  [SMALL_STATE(693)] = 15187,
  [SMALL_STATE(694)] = 15194,
  [SMALL_STATE(695)] = 15201,
  [SMALL_STATE(696)] = 15208,
  [SMALL_STATE(697)] = 15215,
  [SMALL_STATE(698)] = 15222,
  [SMALL_STATE(699)] = 15229,
  [SMALL_STATE(700)] = 15236,
  [SMALL_STATE(701)] = 15243,
  [SMALL_STATE(702)] = 15250,
  [SMALL_STATE(703)] = 15257,
  [SMALL_STATE(704)] = 15264,
  [SMALL_STATE(705)] = 15271,
  [SMALL_STATE(706)] = 15278,
  [SMALL_STATE(707)] = 15285,
  [SMALL_STATE(708)] = 15292,
  [SMALL_STATE(709)] = 15299,
  [SMALL_STATE(710)] = 15306,
  [SMALL_STATE(711)] = 15313,
  [SMALL_STATE(712)] = 15320,
  [SMALL_STATE(713)] = 15327,
  [SMALL_STATE(714)] = 15334,
  [SMALL_STATE(715)] = 15341,
  [SMALL_STATE(716)] = 15348,
  [SMALL_STATE(717)] = 15355,
  [SMALL_STATE(718)] = 15362,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, SHIFT_EXTRA(),
  [5] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 0, 0, 0),
  [7] = {.entry = {.count = 1, .reusable = true}}, SHIFT(23),
  [9] = {.entry = {.count = 1, .reusable = true}}, SHIFT(627),
  [11] = {.entry = {.count = 1, .reusable = true}}, SHIFT(696),
  [13] = {.entry = {.count = 1, .reusable = true}}, SHIFT(507),
  [15] = {.entry = {.count = 1, .reusable = false}}, SHIFT(315),
  [17] = {.entry = {.count = 1, .reusable = true}}, SHIFT(315),
  [19] = {.entry = {.count = 1, .reusable = true}}, SHIFT(101),
  [21] = {.entry = {.count = 1, .reusable = true}}, SHIFT(369),
  [23] = {.entry = {.count = 1, .reusable = true}}, SHIFT(68),
  [25] = {.entry = {.count = 1, .reusable = true}}, SHIFT(661),
  [27] = {.entry = {.count = 1, .reusable = true}}, SHIFT(663),
  [29] = {.entry = {.count = 1, .reusable = true}}, SHIFT(2),
  [31] = {.entry = {.count = 1, .reusable = true}}, SHIFT(339),
  [33] = {.entry = {.count = 1, .reusable = true}}, SHIFT(687),
  [35] = {.entry = {.count = 1, .reusable = true}}, SHIFT(95),
  [37] = {.entry = {.count = 1, .reusable = true}}, SHIFT(658),
  [39] = {.entry = {.count = 1, .reusable = true}}, SHIFT(699),
  [41] = {.entry = {.count = 1, .reusable = true}}, SHIFT(373),
  [43] = {.entry = {.count = 1, .reusable = true}}, SHIFT(411),
  [45] = {.entry = {.count = 1, .reusable = true}}, SHIFT(683),
  [47] = {.entry = {.count = 1, .reusable = true}}, SHIFT(674),
  [49] = {.entry = {.count = 1, .reusable = true}}, SHIFT(348),
  [51] = {.entry = {.count = 1, .reusable = true}}, SHIFT(544),
  [53] = {.entry = {.count = 1, .reusable = true}}, SHIFT(660),
  [55] = {.entry = {.count = 1, .reusable = true}}, SHIFT(132),
  [57] = {.entry = {.count = 1, .reusable = true}}, SHIFT(517),
  [59] = {.entry = {.count = 1, .reusable = true}}, SHIFT(417),
  [61] = {.entry = {.count = 1, .reusable = true}}, SHIFT(549),
  [63] = {.entry = {.count = 1, .reusable = true}}, SHIFT(461),
  [65] = {.entry = {.count = 1, .reusable = true}}, SHIFT(111),
  [67] = {.entry = {.count = 1, .reusable = true}}, SHIFT(703),
  [69] = {.entry = {.count = 1, .reusable = true}}, SHIFT(12),
  [71] = {.entry = {.count = 1, .reusable = true}}, SHIFT(105),
  [73] = {.entry = {.count = 1, .reusable = true}}, SHIFT(704),
  [75] = {.entry = {.count = 1, .reusable = true}}, SHIFT(3),
  [77] = {.entry = {.count = 1, .reusable = true}}, SHIFT(705),
  [79] = {.entry = {.count = 1, .reusable = true}}, SHIFT(647),
  [81] = {.entry = {.count = 1, .reusable = true}}, SHIFT(706),
  [83] = {.entry = {.count = 1, .reusable = true}}, SHIFT(420),
  [85] = {.entry = {.count = 1, .reusable = true}}, SHIFT(419),
  [87] = {.entry = {.count = 1, .reusable = false}}, SHIFT(9),
  [89] = {.entry = {.count = 1, .reusable = true}}, SHIFT(646),
  [91] = {.entry = {.count = 1, .reusable = true}}, SHIFT(707),
  [93] = {.entry = {.count = 1, .reusable = true}}, SHIFT(364),
  [95] = {.entry = {.count = 1, .reusable = true}}, SHIFT(701),
  [97] = {.entry = {.count = 1, .reusable = true}}, SHIFT(702),
  [99] = {.entry = {.count = 1, .reusable = true}}, SHIFT(82),
  [101] = {.entry = {.count = 1, .reusable = false}}, SHIFT(10),
  [103] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_dialect_attr_body_repeat1, 2, 0, 0), SHIFT_REPEAT(549),
  [106] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_dialect_attr_body_repeat1, 2, 0, 0), SHIFT_REPEAT(461),
  [109] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_dialect_attr_body_repeat1, 2, 0, 0), SHIFT_REPEAT(111),
  [112] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_dialect_attr_body_repeat1, 2, 0, 0), SHIFT_REPEAT(703),
  [115] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_dialect_attr_body_repeat1, 2, 0, 0), SHIFT_REPEAT(12),
  [118] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_dialect_attr_body_repeat1, 2, 0, 0),
  [120] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_dialect_attr_body_repeat1, 2, 0, 0), SHIFT_REPEAT(704),
  [123] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_dialect_attr_body_repeat1, 2, 0, 0), SHIFT_REPEAT(3),
  [126] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_dialect_attr_body_repeat1, 2, 0, 0), SHIFT_REPEAT(705),
  [129] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_dialect_attr_body_repeat1, 2, 0, 0), SHIFT_REPEAT(95),
  [132] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_dialect_attr_body_repeat1, 2, 0, 0), SHIFT_REPEAT(647),
  [135] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_dialect_attr_body_repeat1, 2, 0, 0), SHIFT_REPEAT(706),
  [138] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_dialect_attr_body_repeat1, 2, 0, 0), SHIFT_REPEAT(420),
  [141] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_dialect_attr_body_repeat1, 2, 0, 0), SHIFT_REPEAT(419),
  [144] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_dialect_attr_body_repeat1, 2, 0, 0), SHIFT_REPEAT(10),
  [147] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_dialect_attr_body_repeat1, 2, 0, 0), SHIFT_REPEAT(646),
  [150] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_dialect_attr_body_repeat1, 2, 0, 0), SHIFT_REPEAT(707),
  [153] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_dialect_attr_body_repeat1, 2, 0, 0), SHIFT_REPEAT(364),
  [156] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_dialect_attr_body_repeat1, 2, 0, 0), SHIFT_REPEAT(701),
  [159] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_dialect_attr_body_repeat1, 2, 0, 0), SHIFT_REPEAT(702),
  [162] = {.entry = {.count = 1, .reusable = true}}, SHIFT(207),
  [164] = {.entry = {.count = 1, .reusable = true}}, SHIFT(137),
  [166] = {.entry = {.count = 1, .reusable = false}}, SHIFT(13),
  [168] = {.entry = {.count = 1, .reusable = true}}, SHIFT(141),
  [170] = {.entry = {.count = 1, .reusable = true}}, SHIFT(201),
  [172] = {.entry = {.count = 1, .reusable = true}}, SHIFT(714),
  [174] = {.entry = {.count = 1, .reusable = true}}, SHIFT(17),
  [176] = {.entry = {.count = 1, .reusable = true}}, SHIFT(74),
  [178] = {.entry = {.count = 1, .reusable = true}}, SHIFT(715),
  [180] = {.entry = {.count = 1, .reusable = true}}, SHIFT(716),
  [182] = {.entry = {.count = 1, .reusable = true}}, SHIFT(686),
  [184] = {.entry = {.count = 1, .reusable = true}}, SHIFT(717),
  [186] = {.entry = {.count = 1, .reusable = true}}, SHIFT(428),
  [188] = {.entry = {.count = 1, .reusable = false}}, SHIFT(16),
  [190] = {.entry = {.count = 1, .reusable = true}}, SHIFT(424),
  [192] = {.entry = {.count = 1, .reusable = true}}, SHIFT(667),
  [194] = {.entry = {.count = 1, .reusable = true}}, SHIFT(708),
  [196] = {.entry = {.count = 1, .reusable = true}}, SHIFT(709),
  [198] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__custom_operation_body, 2, 0, 0),
  [200] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym__custom_operation_body, 2, 0, 0),
  [202] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__custom_operation_body, 2, 0, 0), SHIFT_REPEAT(507),
  [205] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__custom_operation_body, 2, 0, 0), SHIFT_REPEAT(572),
  [208] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym__custom_operation_body, 2, 0, 0), SHIFT_REPEAT(15),
  [211] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__custom_operation_body, 2, 0, 0), SHIFT_REPEAT(15),
  [214] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__custom_operation_body, 2, 0, 0), SHIFT_REPEAT(101),
  [217] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__custom_operation_body, 2, 0, 0), SHIFT_REPEAT(386),
  [220] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__custom_operation_body, 2, 0, 0), SHIFT_REPEAT(155),
  [223] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__custom_operation_body, 2, 0, 0), SHIFT_REPEAT(306),
  [226] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__custom_operation_body, 2, 0, 0), SHIFT_REPEAT(411),
  [229] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__custom_operation_body, 2, 0, 0), SHIFT_REPEAT(683),
  [232] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__custom_operation_body, 2, 0, 0), SHIFT_REPEAT(348),
  [235] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__custom_operation_body, 2, 0, 0), SHIFT_REPEAT(544),
  [238] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__custom_operation_body, 2, 0, 0), SHIFT_REPEAT(660),
  [241] = {.entry = {.count = 1, .reusable = true}}, SHIFT(55),
  [243] = {.entry = {.count = 1, .reusable = false}}, SHIFT(19),
  [245] = {.entry = {.count = 1, .reusable = true}}, SHIFT(194),
  [247] = {.entry = {.count = 1, .reusable = false}}, SHIFT(18),
  [249] = {.entry = {.count = 1, .reusable = true}}, SHIFT(212),
  [251] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_dialect_type_body_repeat1, 2, 0, 0), SHIFT_REPEAT(201),
  [254] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_dialect_type_body_repeat1, 2, 0, 0), SHIFT_REPEAT(714),
  [257] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_dialect_type_body_repeat1, 2, 0, 0), SHIFT_REPEAT(17),
  [260] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_dialect_type_body_repeat1, 2, 0, 0),
  [262] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_dialect_type_body_repeat1, 2, 0, 0), SHIFT_REPEAT(715),
  [265] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_dialect_type_body_repeat1, 2, 0, 0), SHIFT_REPEAT(716),
  [268] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_dialect_type_body_repeat1, 2, 0, 0), SHIFT_REPEAT(95),
  [271] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_dialect_type_body_repeat1, 2, 0, 0), SHIFT_REPEAT(686),
  [274] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_dialect_type_body_repeat1, 2, 0, 0), SHIFT_REPEAT(717),
  [277] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_dialect_type_body_repeat1, 2, 0, 0), SHIFT_REPEAT(428),
  [280] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_dialect_type_body_repeat1, 2, 0, 0), SHIFT_REPEAT(19),
  [283] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_dialect_type_body_repeat1, 2, 0, 0), SHIFT_REPEAT(424),
  [286] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_dialect_type_body_repeat1, 2, 0, 0), SHIFT_REPEAT(667),
  [289] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_dialect_type_body_repeat1, 2, 0, 0), SHIFT_REPEAT(708),
  [292] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_dialect_type_body_repeat1, 2, 0, 0), SHIFT_REPEAT(709),
  [295] = {.entry = {.count = 1, .reusable = true}}, SHIFT(127),
  [297] = {.entry = {.count = 1, .reusable = true}}, SHIFT(280),
  [299] = {.entry = {.count = 1, .reusable = false}}, SHIFT(22),
  [301] = {.entry = {.count = 1, .reusable = true}}, SHIFT(276),
  [303] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_custom_operation, 1, 0, 0),
  [305] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_custom_operation, 1, 0, 0),
  [307] = {.entry = {.count = 1, .reusable = true}}, SHIFT(572),
  [309] = {.entry = {.count = 1, .reusable = false}}, SHIFT(25),
  [311] = {.entry = {.count = 1, .reusable = true}}, SHIFT(25),
  [313] = {.entry = {.count = 1, .reusable = true}}, SHIFT(386),
  [315] = {.entry = {.count = 1, .reusable = true}}, SHIFT(155),
  [317] = {.entry = {.count = 1, .reusable = true}}, SHIFT(306),
  [319] = {.entry = {.count = 1, .reusable = false}}, SHIFT(26),
  [321] = {.entry = {.count = 1, .reusable = true}}, SHIFT(26),
  [323] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_custom_operation, 2, 0, 0),
  [325] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_custom_operation, 2, 0, 0),
  [327] = {.entry = {.count = 1, .reusable = false}}, SHIFT(15),
  [329] = {.entry = {.count = 1, .reusable = true}}, SHIFT(15),
  [331] = {.entry = {.count = 1, .reusable = true}}, SHIFT(633),
  [333] = {.entry = {.count = 1, .reusable = true}}, SHIFT(634),
  [335] = {.entry = {.count = 1, .reusable = true}}, SHIFT(679),
  [337] = {.entry = {.count = 1, .reusable = true}}, SHIFT(670),
  [339] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_dialect_type, 4, 0, 0),
  [341] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_dialect_type, 4, 0, 0),
  [343] = {.entry = {.count = 1, .reusable = true}}, SHIFT(14),
  [345] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_function_type, 3, 0, 0),
  [347] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_function_type, 3, 0, 0),
  [349] = {.entry = {.count = 1, .reusable = true}}, SHIFT(160),
  [351] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_dialect_attribute, 4, 0, 0),
  [353] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_dialect_attribute, 4, 0, 0),
  [355] = {.entry = {.count = 1, .reusable = true}}, SHIFT(8),
  [357] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__type_alias_name, 1, 0, 0),
  [359] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__type_alias_name, 1, 0, 0),
  [361] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_dialect_namespace, 1, 0, 0),
  [363] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_dialect_type_name, 1, 0, 0),
  [365] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_dialect_type_name, 1, 0, 0),
  [367] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__type_list_parens, 2, 0, 0),
  [369] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__type_list_parens, 2, 0, 0),
  [371] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__type_list_parens, 3, 0, 0),
  [373] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__type_list_parens, 3, 0, 0),
  [375] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__attribute_alias_name, 1, 0, 0),
  [377] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__attribute_alias_name, 1, 0, 0),
  [379] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_vector_type, 4, 0, 0),
  [381] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_vector_type, 4, 0, 0),
  [383] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_memref_type, 4, 0, 0),
  [385] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_memref_type, 4, 0, 0),
  [387] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tensor_type, 7, 0, 0),
  [389] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_tensor_type, 7, 0, 0),
  [391] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_memref_type, 7, 0, 0),
  [393] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_memref_type, 7, 0, 0),
  [395] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_dialect_type_body, 3, 0, 0),
  [397] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_dialect_type_body, 3, 0, 0),
  [399] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_memref_type, 8, 0, 0),
  [401] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_memref_type, 8, 0, 0),
  [403] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_memref_type, 9, 0, 0),
  [405] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_memref_type, 9, 0, 0),
  [407] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tuple_type, 4, 0, 0),
  [409] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_tuple_type, 4, 0, 0),
  [411] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_dialect_attr_name, 1, 0, 0),
  [413] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_dialect_attr_name, 1, 0, 0),
  [415] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_complex_type, 4, 0, 0),
  [417] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_complex_type, 4, 0, 0),
  [419] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_symbol_ref_id, 2, 0, 0),
  [421] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_symbol_ref_id, 2, 0, 0),
  [423] = {.entry = {.count = 1, .reusable = true}}, SHIFT(440),
  [425] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tensor_type, 5, 0, 0),
  [427] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_tensor_type, 5, 0, 0),
  [429] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_memref_type, 5, 0, 0),
  [431] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_memref_type, 5, 0, 0),
  [433] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_type_alias, 2, 0, 0),
  [435] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_type_alias, 2, 0, 0),
  [437] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tuple_type, 3, 0, 0),
  [439] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_tuple_type, 3, 0, 0),
  [441] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_vector_type, 5, 0, 0),
  [443] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_vector_type, 5, 0, 0),
  [445] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_builtin_type, 1, 0, 0),
  [447] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_builtin_type, 1, 0, 0),
  [449] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_dialect_type, 5, 0, 0),
  [451] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_dialect_type, 5, 0, 0),
  [453] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_type, 1, 0, 0),
  [455] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_type, 1, 0, 0),
  [457] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tensor_type, 6, 0, 0),
  [459] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_tensor_type, 6, 0, 0),
  [461] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_tensor_type, 4, 0, 0),
  [463] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_tensor_type, 4, 0, 0),
  [465] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_memref_type, 6, 0, 0),
  [467] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_memref_type, 6, 0, 0),
  [469] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_dialect_type_body, 2, 0, 0),
  [471] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_dialect_type_body, 2, 0, 0),
  [473] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_dictionary_attribute, 4, 0, 0),
  [475] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_dictionary_attribute, 4, 0, 0),
  [477] = {.entry = {.count = 1, .reusable = true}}, SHIFT(162),
  [479] = {.entry = {.count = 1, .reusable = true}}, SHIFT(265),
  [481] = {.entry = {.count = 1, .reusable = true}}, SHIFT(120),
  [483] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_attribute, 1, 0, 0),
  [485] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_attribute, 1, 0, 0),
  [487] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_dialect_attr_body, 3, 0, 0),
  [489] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_dialect_attr_body, 3, 0, 0),
  [491] = {.entry = {.count = 1, .reusable = true}}, SHIFT(66),
  [493] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_attribute_alias, 2, 0, 0),
  [495] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_attribute_alias, 2, 0, 0),
  [497] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_dictionary_attribute, 2, 0, 0),
  [499] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_dictionary_attribute, 2, 0, 0),
  [501] = {.entry = {.count = 1, .reusable = true}}, SHIFT(76),
  [503] = {.entry = {.count = 1, .reusable = true}}, SHIFT(284),
  [505] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_dense_attribute, 3, 0, 0),
  [507] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_dense_attribute, 3, 0, 0),
  [509] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_builtin_attribute, 1, 0, 0),
  [511] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_builtin_attribute, 1, 0, 0),
  [513] = {.entry = {.count = 1, .reusable = true}}, SHIFT(185),
  [515] = {.entry = {.count = 1, .reusable = true}}, SHIFT(192),
  [517] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_dictionary_attribute, 3, 0, 0),
  [519] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_dictionary_attribute, 3, 0, 0),
  [521] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_symbol_ref_id, 4, 0, 0),
  [523] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_symbol_ref_id, 4, 0, 0),
  [525] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_dense_attribute, 4, 0, 0),
  [527] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_dense_attribute, 4, 0, 0),
  [529] = {.entry = {.count = 1, .reusable = true}}, SHIFT(48),
  [531] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_dialect_attribute, 5, 0, 0),
  [533] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_dialect_attribute, 5, 0, 0),
  [535] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_value_id, 2, 0, 0),
  [537] = {.entry = {.count = 1, .reusable = true}}, SHIFT(115),
  [539] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_value_id, 2, 0, 0),
  [541] = {.entry = {.count = 1, .reusable = true}}, SHIFT(465),
  [543] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_dialect_namespace, 1, 0, 0),
  [545] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_affine_map, 4, 0, 0),
  [547] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_affine_map, 4, 0, 0),
  [549] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_bool_literal, 1, 0, 0),
  [551] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_bool_literal, 1, 0, 0),
  [553] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_affine_set, 4, 0, 0),
  [555] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_affine_set, 4, 0, 0),
  [557] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_dialect_attr_body, 2, 0, 0),
  [559] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_dialect_attr_body, 2, 0, 0),
  [561] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_block_id, 2, 0, 0),
  [563] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_block_id, 2, 0, 0),
  [565] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_value_id, 3, 0, 0),
  [567] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_value_id, 3, 0, 0),
  [569] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_array_attribute, 2, 0, 0),
  [571] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_array_attribute, 2, 0, 0),
  [573] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_array_attribute, 3, 0, 0),
  [575] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_array_attribute, 3, 0, 0),
  [577] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_array_attribute, 4, 0, 0),
  [579] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_array_attribute, 4, 0, 0),
  [581] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_array_attribute, 6, 0, 0),
  [583] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_array_attribute, 6, 0, 0),
  [585] = {.entry = {.count = 1, .reusable = true}}, SHIFT(86),
  [587] = {.entry = {.count = 1, .reusable = true}}, SHIFT(301),
  [589] = {.entry = {.count = 1, .reusable = true}}, SHIFT(710),
  [591] = {.entry = {.count = 1, .reusable = true}}, SHIFT(711),
  [593] = {.entry = {.count = 1, .reusable = true}}, SHIFT(712),
  [595] = {.entry = {.count = 1, .reusable = true}}, SHIFT(79),
  [597] = {.entry = {.count = 1, .reusable = true}}, SHIFT(668),
  [599] = {.entry = {.count = 1, .reusable = true}}, SHIFT(713),
  [601] = {.entry = {.count = 1, .reusable = true}}, SHIFT(425),
  [603] = {.entry = {.count = 1, .reusable = true}}, SHIFT(90),
  [605] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_value_use_list_parens, 2, 0, 0),
  [607] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_value_use_list_parens, 2, 0, 0),
  [609] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_region_list, 4, 0, 0),
  [611] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_region_list, 4, 0, 0),
  [613] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_region_list, 3, 0, 0),
  [615] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_region_list, 3, 0, 0),
  [617] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__type_annotation, 2, 0, 0),
  [619] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__type_annotation, 2, 0, 0),
  [621] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__successor_with_args, 4, -5, 0),
  [623] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__successor_with_args, 4, -5, 0),
  [625] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__successor_with_args, 3, -5, 0),
  [627] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__successor_with_args, 3, -5, 0),
  [629] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_value_use_list_parens, 3, 0, 0),
  [631] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_value_use_list_parens, 3, 0, 0),
  [633] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_successor_list, 3, 0, 0),
  [635] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_successor_list, 3, 0, 0),
  [637] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_successor_list, 4, 0, 0),
  [639] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_successor_list, 4, 0, 0),
  [641] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__custom_operation_element, 1, 0, 0),
  [643] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__custom_operation_element, 1, 0, 0),
  [645] = {.entry = {.count = 1, .reusable = true}}, SHIFT(366),
  [647] = {.entry = {.count = 1, .reusable = true}}, SHIFT(164),
  [649] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__ranked_dim_list, 2, 0, 0),
  [651] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__ranked_dim_list, 2, 0, 0), SHIFT_REPEAT(633),
  [654] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__dim_list, 1, 0, 0),
  [656] = {.entry = {.count = 1, .reusable = true}}, SHIFT(24),
  [658] = {.entry = {.count = 1, .reusable = true}}, SHIFT(471),
  [660] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_region_repeat1, 2, 0, 0), SHIFT_REPEAT(24),
  [663] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_region_repeat1, 2, 0, 0), SHIFT_REPEAT(627),
  [666] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_region_repeat1, 2, 0, 0), SHIFT_REPEAT(572),
  [669] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_region_repeat1, 2, 0, 0), SHIFT_REPEAT(696),
  [672] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_region_repeat1, 2, 0, 0),
  [674] = {.entry = {.count = 1, .reusable = true}}, SHIFT(441),
  [676] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__vector_dim_list, 2, 0, 0),
  [678] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__vector_dim_list, 2, 0, 0), SHIFT_REPEAT(679),
  [681] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__vector_dim_list, 2, 0, 0), SHIFT_REPEAT(670),
  [684] = {.entry = {.count = 1, .reusable = false}}, SHIFT(640),
  [686] = {.entry = {.count = 1, .reusable = false}}, SHIFT(531),
  [688] = {.entry = {.count = 1, .reusable = false}}, SHIFT(636),
  [690] = {.entry = {.count = 1, .reusable = false}}, SHIFT(599),
  [692] = {.entry = {.count = 1, .reusable = false}}, SHIFT(578),
  [694] = {.entry = {.count = 1, .reusable = false}}, SHIFT(584),
  [696] = {.entry = {.count = 1, .reusable = false}}, SHIFT(612),
  [698] = {.entry = {.count = 1, .reusable = false}}, SHIFT(616),
  [700] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_block, 1, 10, 0),
  [702] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0),
  [704] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(23),
  [707] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(627),
  [710] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(696),
  [713] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_block_repeat1, 2, 0, 0), SHIFT_REPEAT(24),
  [716] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_block_repeat1, 2, 0, 0), SHIFT_REPEAT(627),
  [719] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_block_repeat1, 2, 0, 0),
  [721] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_block_repeat1, 2, 0, 0), SHIFT_REPEAT(696),
  [724] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 1, 0, 0),
  [726] = {.entry = {.count = 1, .reusable = false}}, SHIFT(562),
  [728] = {.entry = {.count = 1, .reusable = true}}, SHIFT(562),
  [730] = {.entry = {.count = 1, .reusable = true}}, SHIFT(117),
  [732] = {.entry = {.count = 1, .reusable = true}}, SHIFT(253),
  [734] = {.entry = {.count = 1, .reusable = false}}, SHIFT(600),
  [736] = {.entry = {.count = 1, .reusable = true}}, SHIFT(600),
  [738] = {.entry = {.count = 1, .reusable = true}}, SHIFT(223),
  [740] = {.entry = {.count = 1, .reusable = false}}, SHIFT(659),
  [742] = {.entry = {.count = 1, .reusable = true}}, SHIFT(659),
  [744] = {.entry = {.count = 1, .reusable = true}}, SHIFT(88),
  [746] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_block, 2, 10, 0),
  [748] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__unranked_dim_list, 2, 0, 0),
  [750] = {.entry = {.count = 1, .reusable = true}}, SHIFT(308),
  [752] = {.entry = {.count = 1, .reusable = true}}, SHIFT(333),
  [754] = {.entry = {.count = 1, .reusable = true}}, SHIFT(438),
  [756] = {.entry = {.count = 1, .reusable = true}}, SHIFT(528),
  [758] = {.entry = {.count = 1, .reusable = true}}, SHIFT(603),
  [760] = {.entry = {.count = 1, .reusable = true}}, SHIFT(355),
  [762] = {.entry = {.count = 1, .reusable = true}}, SHIFT(404),
  [764] = {.entry = {.count = 1, .reusable = false}}, SHIFT(435),
  [766] = {.entry = {.count = 1, .reusable = true}}, SHIFT(435),
  [768] = {.entry = {.count = 1, .reusable = true}}, SHIFT(434),
  [770] = {.entry = {.count = 1, .reusable = true}}, SHIFT(21),
  [772] = {.entry = {.count = 1, .reusable = false}}, SHIFT(516),
  [774] = {.entry = {.count = 1, .reusable = true}}, SHIFT(516),
  [776] = {.entry = {.count = 1, .reusable = true}}, SHIFT(604),
  [778] = {.entry = {.count = 1, .reusable = true}}, SHIFT(583),
  [780] = {.entry = {.count = 1, .reusable = true}}, SHIFT(596),
  [782] = {.entry = {.count = 1, .reusable = true}}, SHIFT(502),
  [784] = {.entry = {.count = 1, .reusable = true}}, SHIFT(653),
  [786] = {.entry = {.count = 1, .reusable = false}}, SHIFT(501),
  [788] = {.entry = {.count = 1, .reusable = true}}, SHIFT(642),
  [790] = {.entry = {.count = 1, .reusable = true}}, SHIFT(608),
  [792] = {.entry = {.count = 1, .reusable = false}}, SHIFT(451),
  [794] = {.entry = {.count = 1, .reusable = true}}, SHIFT(536),
  [796] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_operation, 1, 0, 0),
  [798] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_operation, 1, 0, 0),
  [800] = {.entry = {.count = 1, .reusable = true}}, SHIFT(651),
  [802] = {.entry = {.count = 1, .reusable = true}}, SHIFT(163),
  [804] = {.entry = {.count = 1, .reusable = false}}, SHIFT(477),
  [806] = {.entry = {.count = 1, .reusable = true}}, SHIFT(586),
  [808] = {.entry = {.count = 1, .reusable = false}}, SHIFT(492),
  [810] = {.entry = {.count = 1, .reusable = true}}, SHIFT(610),
  [812] = {.entry = {.count = 1, .reusable = false}}, SHIFT(474),
  [814] = {.entry = {.count = 1, .reusable = true}}, SHIFT(580),
  [816] = {.entry = {.count = 1, .reusable = false}}, SHIFT(487),
  [818] = {.entry = {.count = 1, .reusable = true}}, SHIFT(614),
  [820] = {.entry = {.count = 1, .reusable = false}}, SHIFT(489),
  [822] = {.entry = {.count = 1, .reusable = true}}, SHIFT(618),
  [824] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_operation, 2, 0, 0),
  [826] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_operation, 2, 0, 0),
  [828] = {.entry = {.count = 1, .reusable = false}}, SHIFT(499),
  [830] = {.entry = {.count = 1, .reusable = true}}, SHIFT(638),
  [832] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_generic_operation, 9, 0, 0),
  [834] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_generic_operation, 9, 0, 0),
  [836] = {.entry = {.count = 1, .reusable = true}}, SHIFT(398),
  [838] = {.entry = {.count = 1, .reusable = true}}, SHIFT(457),
  [840] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_generic_operation, 8, 0, 0),
  [842] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_generic_operation, 8, 0, 0),
  [844] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_generic_operation, 5, 0, 0),
  [846] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_generic_operation, 5, 0, 0),
  [848] = {.entry = {.count = 1, .reusable = true}}, SHIFT(377),
  [850] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_generic_operation, 7, 0, 0),
  [852] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_generic_operation, 7, 0, 0),
  [854] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_generic_operation, 6, 0, 0),
  [856] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_generic_operation, 6, 0, 0),
  [858] = {.entry = {.count = 1, .reusable = true}}, SHIFT(173),
  [860] = {.entry = {.count = 1, .reusable = true}}, SHIFT(229),
  [862] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_trailing_location, 4, 0, 0),
  [864] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__location_body, 1, 0, 0),
  [866] = {.entry = {.count = 1, .reusable = true}}, SHIFT(566),
  [868] = {.entry = {.count = 1, .reusable = true}}, SHIFT(257),
  [870] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_operation, 3, 0, 0),
  [872] = {.entry = {.count = 1, .reusable = true}}, SHIFT(515),
  [874] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__affine_expr_list, 1, 0, 0),
  [876] = {.entry = {.count = 1, .reusable = true}}, SHIFT(363),
  [878] = {.entry = {.count = 1, .reusable = true}}, SHIFT(518),
  [880] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__affine_constraints, 1, 0, 0),
  [882] = {.entry = {.count = 1, .reusable = true}}, SHIFT(326),
  [884] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_block_label, 2, 0, 0),
  [886] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_block_label, 3, 0, 0),
  [888] = {.entry = {.count = 1, .reusable = true}}, SHIFT(320),
  [890] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__attribute_value, 1, 0, 0),
  [892] = {.entry = {.count = 1, .reusable = true}}, SHIFT(156),
  [894] = {.entry = {.count = 1, .reusable = true}}, SHIFT(402),
  [896] = {.entry = {.count = 1, .reusable = true}}, SHIFT(553),
  [898] = {.entry = {.count = 1, .reusable = true}}, SHIFT(322),
  [900] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__fused_location, 8, 0, 0),
  [902] = {.entry = {.count = 1, .reusable = true}}, SHIFT(546),
  [904] = {.entry = {.count = 1, .reusable = true}}, SHIFT(310),
  [906] = {.entry = {.count = 1, .reusable = true}}, SHIFT(462),
  [908] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__affine_dims, 1, 0, 0),
  [910] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__affine_dims_repeat1, 2, 0, 0), SHIFT_REPEAT(462),
  [913] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__affine_dims_repeat1, 2, 0, 0),
  [915] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__affine_expr_list_repeat1, 2, 0, 0),
  [917] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__affine_constraint, 2, 0, 0),
  [919] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__affine_constraint, 2, 0, 0), SHIFT_REPEAT(326),
  [922] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__file_line_col_location, 5, 0, 0),
  [924] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__affine_dims, 2, 0, 0),
  [926] = {.entry = {.count = 1, .reusable = true}}, SHIFT(158),
  [928] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__type_list, 2, 0, 0),
  [930] = {.entry = {.count = 1, .reusable = true}}, SHIFT(523),
  [932] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__affine_constraints_repeat1, 2, 0, 0),
  [934] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__fused_location, 6, 0, 0),
  [936] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__fused_location, 5, 0, 0),
  [938] = {.entry = {.count = 1, .reusable = true}}, SHIFT(672),
  [940] = {.entry = {.count = 1, .reusable = true}}, SHIFT(591),
  [942] = {.entry = {.count = 1, .reusable = true}}, SHIFT(311),
  [944] = {.entry = {.count = 1, .reusable = true}}, SHIFT(587),
  [946] = {.entry = {.count = 1, .reusable = true}}, SHIFT(500),
  [948] = {.entry = {.count = 1, .reusable = true}}, SHIFT(406),
  [950] = {.entry = {.count = 1, .reusable = true}}, SHIFT(525),
  [952] = {.entry = {.count = 1, .reusable = true}}, SHIFT(641),
  [954] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__fused_location, 7, 0, 0),
  [956] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__array_elements_repeat1, 2, 0, 0), SHIFT_REPEAT(7),
  [959] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__array_elements_repeat1, 2, 0, 0),
  [961] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_typed_attribute, 3, 0, 0),
  [963] = {.entry = {.count = 1, .reusable = true}}, SHIFT(671),
  [965] = {.entry = {.count = 1, .reusable = true}}, SHIFT(399),
  [967] = {.entry = {.count = 1, .reusable = true}}, SHIFT(85),
  [969] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__name_location, 4, 0, 0),
  [971] = {.entry = {.count = 1, .reusable = true}}, SHIFT(7),
  [973] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__array_elements, 2, 0, 0),
  [975] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__fused_location, 4, 0, 0),
  [977] = {.entry = {.count = 1, .reusable = true}}, SHIFT(556),
  [979] = {.entry = {.count = 1, .reusable = true}}, SHIFT(285),
  [981] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__callsite_location, 6, 0, 0),
  [983] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__fused_location, 3, 0, 0),
  [985] = {.entry = {.count = 1, .reusable = true}}, SHIFT(629),
  [987] = {.entry = {.count = 1, .reusable = true}}, SHIFT(654),
  [989] = {.entry = {.count = 1, .reusable = true}}, SHIFT(632),
  [991] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__type_list_repeat1, 2, 0, 0), SHIFT_REPEAT(158),
  [994] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__type_list_repeat1, 2, 0, 0),
  [996] = {.entry = {.count = 1, .reusable = true}}, SHIFT(563),
  [998] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__type_list, 1, 0, 0),
  [1000] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__affine_expr, 2, 0, 0),
  [1002] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__affine_expr, 2, 0, 0), SHIFT_REPEAT(363),
  [1005] = {.entry = {.count = 1, .reusable = true}}, SHIFT(114),
  [1007] = {.entry = {.count = 1, .reusable = true}}, SHIFT(623),
  [1009] = {.entry = {.count = 1, .reusable = true}}, SHIFT(178),
  [1011] = {.entry = {.count = 1, .reusable = true}}, SHIFT(488),
  [1013] = {.entry = {.count = 1, .reusable = true}}, SHIFT(681),
  [1015] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__array_elements, 1, 0, 0),
  [1017] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__affine_constraints, 2, 0, 0),
  [1019] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__affine_expr_list_repeat1, 2, 0, 0), SHIFT_REPEAT(515),
  [1022] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__affine_constraints_repeat1, 2, 0, 0), SHIFT_REPEAT(518),
  [1025] = {.entry = {.count = 1, .reusable = true}}, SHIFT(46),
  [1027] = {.entry = {.count = 1, .reusable = true}}, SHIFT(259),
  [1029] = {.entry = {.count = 1, .reusable = true}}, SHIFT(319),
  [1031] = {.entry = {.count = 1, .reusable = true}}, SHIFT(510),
  [1033] = {.entry = {.count = 1, .reusable = true}}, SHIFT(375),
  [1035] = {.entry = {.count = 1, .reusable = true}}, SHIFT(445),
  [1037] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_strided_layout_repeat1, 2, 0, 0), SHIFT_REPEAT(375),
  [1040] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_strided_layout_repeat1, 2, 0, 0),
  [1042] = {.entry = {.count = 1, .reusable = true}}, SHIFT(540),
  [1044] = {.entry = {.count = 1, .reusable = true}}, SHIFT(550),
  [1046] = {.entry = {.count = 1, .reusable = true}}, SHIFT(561),
  [1048] = {.entry = {.count = 1, .reusable = true}}, SHIFT(312),
  [1050] = {.entry = {.count = 1, .reusable = true}}, SHIFT(418),
  [1052] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_op_result, 1, 0, 0),
  [1054] = {.entry = {.count = 1, .reusable = true}}, SHIFT(695),
  [1056] = {.entry = {.count = 1, .reusable = true}}, SHIFT(448),
  [1058] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_value_use_list, 2, 0, 0),
  [1060] = {.entry = {.count = 1, .reusable = true}}, SHIFT(463),
  [1062] = {.entry = {.count = 1, .reusable = true}}, SHIFT(174),
  [1064] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_value_use_list, 1, 0, 0),
  [1066] = {.entry = {.count = 1, .reusable = true}}, SHIFT(175),
  [1068] = {.entry = {.count = 1, .reusable = true}}, SHIFT(391),
  [1070] = {.entry = {.count = 1, .reusable = true}}, SHIFT(75),
  [1072] = {.entry = {.count = 1, .reusable = true}}, SHIFT(439),
  [1074] = {.entry = {.count = 1, .reusable = true}}, SHIFT(628),
  [1076] = {.entry = {.count = 1, .reusable = true}}, SHIFT(395),
  [1078] = {.entry = {.count = 1, .reusable = true}}, SHIFT(464),
  [1080] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__tensor_literal_array, 3, 0, 0),
  [1082] = {.entry = {.count = 1, .reusable = true}}, SHIFT(255),
  [1084] = {.entry = {.count = 1, .reusable = true}}, SHIFT(408),
  [1086] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_attribute_entry, 1, 0, 0),
  [1088] = {.entry = {.count = 1, .reusable = true}}, SHIFT(6),
  [1090] = {.entry = {.count = 1, .reusable = true}}, SHIFT(92),
  [1092] = {.entry = {.count = 1, .reusable = true}}, SHIFT(413),
  [1094] = {.entry = {.count = 1, .reusable = true}}, SHIFT(351),
  [1096] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_successor_list_repeat1, 2, 0, 0), SHIFT_REPEAT(429),
  [1099] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_successor_list_repeat1, 2, 0, 0),
  [1101] = {.entry = {.count = 1, .reusable = true}}, SHIFT(456),
  [1103] = {.entry = {.count = 1, .reusable = true}}, SHIFT(541),
  [1105] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__tensor_literal_array, 4, 0, 0),
  [1107] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__tensor_literal_array_repeat1, 2, 0, 0), SHIFT_REPEAT(255),
  [1110] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__tensor_literal_array_repeat1, 2, 0, 0),
  [1112] = {.entry = {.count = 1, .reusable = true}}, SHIFT(453),
  [1114] = {.entry = {.count = 1, .reusable = true}}, SHIFT(50),
  [1116] = {.entry = {.count = 1, .reusable = true}}, SHIFT(335),
  [1118] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_block_arg_list_repeat1, 2, 0, 0), SHIFT_REPEAT(439),
  [1121] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_block_arg_list_repeat1, 2, 0, 0),
  [1123] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_op_result_list_repeat1, 2, 0, 0), SHIFT_REPEAT(395),
  [1126] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_op_result_list_repeat1, 2, 0, 0),
  [1128] = {.entry = {.count = 1, .reusable = true}}, SHIFT(99),
  [1130] = {.entry = {.count = 1, .reusable = true}}, SHIFT(102),
  [1132] = {.entry = {.count = 1, .reusable = true}}, SHIFT(118),
  [1134] = {.entry = {.count = 1, .reusable = true}}, SHIFT(123),
  [1136] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_successor, 1, 0, 0),
  [1138] = {.entry = {.count = 1, .reusable = true}}, SHIFT(340),
  [1140] = {.entry = {.count = 1, .reusable = true}}, SHIFT(184),
  [1142] = {.entry = {.count = 1, .reusable = true}}, SHIFT(267),
  [1144] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_value_use_list_repeat1, 2, 0, 0), SHIFT_REPEAT(448),
  [1147] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_value_use_list_repeat1, 2, 0, 0),
  [1149] = {.entry = {.count = 1, .reusable = true}}, SHIFT(186),
  [1151] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_region_list_repeat1, 2, 0, 0), SHIFT_REPEAT(463),
  [1154] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_region_list_repeat1, 2, 0, 0),
  [1156] = {.entry = {.count = 1, .reusable = true}}, SHIFT(429),
  [1158] = {.entry = {.count = 1, .reusable = true}}, SHIFT(181),
  [1160] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__fused_location_repeat1, 2, 0, 0), SHIFT_REPEAT(259),
  [1163] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__fused_location_repeat1, 2, 0, 0),
  [1165] = {.entry = {.count = 1, .reusable = true}}, SHIFT(182),
  [1167] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__tensor_literal_array, 2, 0, 0),
  [1169] = {.entry = {.count = 1, .reusable = true}}, SHIFT(396),
  [1171] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__affine_expr_list, 2, 0, 0),
  [1173] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_dictionary_attribute_repeat1, 2, 0, 0), SHIFT_REPEAT(391),
  [1176] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_dictionary_attribute_repeat1, 2, 0, 0),
  [1178] = {.entry = {.count = 1, .reusable = true}}, SHIFT(343),
  [1180] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_region, 2, 0, 0),
  [1182] = {.entry = {.count = 1, .reusable = true}}, SHIFT(330),
  [1184] = {.entry = {.count = 1, .reusable = true}}, SHIFT(5),
  [1186] = {.entry = {.count = 1, .reusable = true}}, SHIFT(270),
  [1188] = {.entry = {.count = 1, .reusable = true}}, SHIFT(52),
  [1190] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_strided_layout, 6, 0, 0),
  [1192] = {.entry = {.count = 1, .reusable = true}}, SHIFT(684),
  [1194] = {.entry = {.count = 1, .reusable = true}}, SHIFT(478),
  [1196] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_successor, 4, 0, 0),
  [1198] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_op_result, 3, 0, 0),
  [1200] = {.entry = {.count = 1, .reusable = true}}, SHIFT(657),
  [1202] = {.entry = {.count = 1, .reusable = true}}, SHIFT(509),
  [1204] = {.entry = {.count = 1, .reusable = true}}, SHIFT(54),
  [1206] = {.entry = {.count = 1, .reusable = true}}, SHIFT(47),
  [1208] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_op_result_list, 3, 0, 0),
  [1210] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_block_arg, 3, 0, 0),
  [1212] = {.entry = {.count = 1, .reusable = true}}, SHIFT(615),
  [1214] = {.entry = {.count = 1, .reusable = true}}, SHIFT(444),
  [1216] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_strided_layout, 5, 0, 0),
  [1218] = {.entry = {.count = 1, .reusable = true}}, SHIFT(318),
  [1220] = {.entry = {.count = 1, .reusable = true}}, SHIFT(664),
  [1222] = {.entry = {.count = 1, .reusable = true}}, SHIFT(645),
  [1224] = {.entry = {.count = 1, .reusable = true}}, SHIFT(98),
  [1226] = {.entry = {.count = 1, .reusable = true}}, SHIFT(412),
  [1228] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_op_result_list, 2, 0, 0),
  [1230] = {.entry = {.count = 1, .reusable = true}}, SHIFT(121),
  [1232] = {.entry = {.count = 1, .reusable = true}}, SHIFT(338),
  [1234] = {.entry = {.count = 1, .reusable = true}}, SHIFT(682),
  [1236] = {.entry = {.count = 1, .reusable = true}}, SHIFT(236),
  [1238] = {.entry = {.count = 1, .reusable = true}}, SHIFT(125),
  [1240] = {.entry = {.count = 1, .reusable = true}}, SHIFT(271),
  [1242] = {.entry = {.count = 1, .reusable = true}}, SHIFT(126),
  [1244] = {.entry = {.count = 1, .reusable = true}}, SHIFT(130),
  [1246] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_region, 3, 0, 0),
  [1248] = {.entry = {.count = 1, .reusable = true}}, SHIFT(237),
  [1250] = {.entry = {.count = 1, .reusable = true}}, SHIFT(133),
  [1252] = {.entry = {.count = 1, .reusable = true}}, SHIFT(269),
  [1254] = {.entry = {.count = 1, .reusable = true}}, SHIFT(134),
  [1256] = {.entry = {.count = 1, .reusable = true}}, SHIFT(511),
  [1258] = {.entry = {.count = 1, .reusable = true}}, SHIFT(140),
  [1260] = {.entry = {.count = 1, .reusable = true}}, SHIFT(232),
  [1262] = {.entry = {.count = 1, .reusable = true}}, SHIFT(63),
  [1264] = {.entry = {.count = 1, .reusable = true}}, SHIFT(142),
  [1266] = {.entry = {.count = 1, .reusable = true}}, SHIFT(4),
  [1268] = {.entry = {.count = 1, .reusable = true}}, SHIFT(512),
  [1270] = {.entry = {.count = 1, .reusable = true}}, SHIFT(144),
  [1272] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_strided_layout, 7, 0, 0),
  [1274] = {.entry = {.count = 1, .reusable = true}}, SHIFT(262),
  [1276] = {.entry = {.count = 1, .reusable = true}}, SHIFT(64),
  [1278] = {.entry = {.count = 1, .reusable = true}}, SHIFT(203),
  [1280] = {.entry = {.count = 1, .reusable = true}}, SHIFT(239),
  [1282] = {.entry = {.count = 1, .reusable = true}}, SHIFT(303),
  [1284] = {.entry = {.count = 1, .reusable = true}}, SHIFT(272),
  [1286] = {.entry = {.count = 1, .reusable = true}}, SHIFT(277),
  [1288] = {.entry = {.count = 1, .reusable = true}}, SHIFT(263),
  [1290] = {.entry = {.count = 1, .reusable = true}}, SHIFT(240),
  [1292] = {.entry = {.count = 1, .reusable = true}}, SHIFT(286),
  [1294] = {.entry = {.count = 1, .reusable = true}}, SHIFT(273),
  [1296] = {.entry = {.count = 1, .reusable = true}}, SHIFT(289),
  [1298] = {.entry = {.count = 1, .reusable = true}}, SHIFT(520),
  [1300] = {.entry = {.count = 1, .reusable = true}}, SHIFT(295),
  [1302] = {.entry = {.count = 1, .reusable = true}}, SHIFT(346),
  [1304] = {.entry = {.count = 1, .reusable = true}}, SHIFT(567),
  [1306] = {.entry = {.count = 1, .reusable = true}}, SHIFT(521),
  [1308] = {.entry = {.count = 1, .reusable = true}}, SHIFT(297),
  [1310] = {.entry = {.count = 1, .reusable = true}}, SHIFT(60),
  [1312] = {.entry = {.count = 1, .reusable = true}}, SHIFT(450),
  [1314] = {.entry = {.count = 1, .reusable = true}}, SHIFT(73),
  [1316] = {.entry = {.count = 1, .reusable = true}}, SHIFT(331),
  [1318] = {.entry = {.count = 1, .reusable = true}}, SHIFT(233),
  [1320] = {.entry = {.count = 1, .reusable = true}}, SHIFT(195),
  [1322] = {.entry = {.count = 1, .reusable = true}}, SHIFT(275),
  [1324] = {.entry = {.count = 1, .reusable = true}}, SHIFT(196),
  [1326] = {.entry = {.count = 1, .reusable = true}}, SHIFT(200),
  [1328] = {.entry = {.count = 1, .reusable = true}}, SHIFT(231),
  [1330] = {.entry = {.count = 1, .reusable = true}}, SHIFT(202),
  [1332] = {.entry = {.count = 1, .reusable = true}}, SHIFT(261),
  [1334] = {.entry = {.count = 1, .reusable = true}}, SHIFT(191),
  [1336] = {.entry = {.count = 1, .reusable = true}}, SHIFT(527),
  [1338] = {.entry = {.count = 1, .reusable = true}}, SHIFT(224),
  [1340] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_successor, 3, 0, 0),
  [1342] = {.entry = {.count = 1, .reusable = true}}, SHIFT(460),
  [1344] = {.entry = {.count = 1, .reusable = true}}, SHIFT(209),
  [1346] = {.entry = {.count = 1, .reusable = true}}, SHIFT(367),
  [1348] = {.entry = {.count = 1, .reusable = true}}, SHIFT(62),
  [1350] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_strided_layout, 9, 0, 0),
  [1352] = {.entry = {.count = 1, .reusable = true}}, SHIFT(698),
  [1354] = {.entry = {.count = 1, .reusable = true}}, SHIFT(588),
  [1356] = {.entry = {.count = 1, .reusable = true}}, SHIFT(590),
  [1358] = {.entry = {.count = 1, .reusable = true}}, SHIFT(325),
  [1360] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_attribute_entry, 3, 0, 0),
  [1362] = {.entry = {.count = 1, .reusable = true}}, SHIFT(332),
  [1364] = {.entry = {.count = 1, .reusable = true}}, SHIFT(620),
  [1366] = {.entry = {.count = 1, .reusable = true}}, SHIFT(621),
  [1368] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_strided_layout, 10, 0, 0),
  [1370] = {.entry = {.count = 1, .reusable = true}}, SHIFT(357),
  [1372] = {.entry = {.count = 1, .reusable = true}}, SHIFT(557),
  [1374] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_strided_layout, 11, 0, 0),
  [1376] = {.entry = {.count = 1, .reusable = true}}, SHIFT(622),
  [1378] = {.entry = {.count = 1, .reusable = true}}, SHIFT(458),
  [1380] = {.entry = {.count = 1, .reusable = true}}, SHIFT(235),
  [1382] = {.entry = {.count = 1, .reusable = true}}, SHIFT(72),
  [1384] = {.entry = {.count = 1, .reusable = true}}, SHIFT(644),
  [1386] = {.entry = {.count = 1, .reusable = true}}, SHIFT(250),
  [1388] = {.entry = {.count = 1, .reusable = true}}, SHIFT(252),
  [1390] = {.entry = {.count = 1, .reusable = true}}, SHIFT(138),
  [1392] = {.entry = {.count = 1, .reusable = true}}, SHIFT(59),
  [1394] = {.entry = {.count = 1, .reusable = true}}, SHIFT(53),
  [1396] = {.entry = {.count = 1, .reusable = true}}, SHIFT(341),
  [1398] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__affine_map_body, 10, 0, 0),
  [1400] = {.entry = {.count = 1, .reusable = true}}, SHIFT(61),
  [1402] = {.entry = {.count = 1, .reusable = true}}, SHIFT(491),
  [1404] = {.entry = {.count = 1, .reusable = true}}, SHIFT(100),
  [1406] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__affine_set_body, 10, 0, 0),
  [1408] = {.entry = {.count = 1, .reusable = true}}, SHIFT(103),
  [1410] = {.entry = {.count = 1, .reusable = true}}, SHIFT(508),
  [1412] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_block_arg_list, 4, 0, 0),
  [1414] = {.entry = {.count = 1, .reusable = true}}, SHIFT(467),
  [1416] = {.entry = {.count = 1, .reusable = true}}, SHIFT(382),
  [1418] = {.entry = {.count = 1, .reusable = true}}, SHIFT(493),
  [1420] = {.entry = {.count = 1, .reusable = true}}, SHIFT(177),
  [1422] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__affine_map_body, 8, 0, 0),
  [1424] = {.entry = {.count = 1, .reusable = true}}, SHIFT(313),
  [1426] = {.entry = {.count = 1, .reusable = true}}, SHIFT(347),
  [1428] = {.entry = {.count = 1, .reusable = true}}, SHIFT(97),
  [1430] = {.entry = {.count = 1, .reusable = true}}, SHIFT(522),
  [1432] = {.entry = {.count = 1, .reusable = true}}, SHIFT(356),
  [1434] = {.entry = {.count = 1, .reusable = true}}, SHIFT(665),
  [1436] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__affine_map_body, 5, 0, 0),
  [1438] = {.entry = {.count = 1, .reusable = true}}, SHIFT(352),
  [1440] = {.entry = {.count = 1, .reusable = true}}, SHIFT(266),
  [1442] = {.entry = {.count = 1, .reusable = true}}, SHIFT(524),
  [1444] = {.entry = {.count = 1, .reusable = true}}, SHIFT(122),
  [1446] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__affine_set_body, 8, 0, 0),
  [1448] = {.entry = {.count = 1, .reusable = true}}, SHIFT(124),
  [1450] = {.entry = {.count = 1, .reusable = true}}, SHIFT(107),
  [1452] = {.entry = {.count = 1, .reusable = true}}, SHIFT(581),
  [1454] = {.entry = {.count = 1, .reusable = true}}, SHIFT(337),
  [1456] = {.entry = {.count = 1, .reusable = true}}, SHIFT(150),
  [1458] = {.entry = {.count = 1, .reusable = true}}, SHIFT(128),
  [1460] = {.entry = {.count = 1, .reusable = true}}, SHIFT(129),
  [1462] = {.entry = {.count = 1, .reusable = true}}, SHIFT(452),
  [1464] = {.entry = {.count = 1, .reusable = true}}, SHIFT(108),
  [1466] = {.entry = {.count = 1, .reusable = true}}, SHIFT(135),
  [1468] = {.entry = {.count = 1, .reusable = true}}, SHIFT(677),
  [1470] = {.entry = {.count = 1, .reusable = true}}, SHIFT(49),
  [1472] = {.entry = {.count = 1, .reusable = true}}, SHIFT(139),
  [1474] = {.entry = {.count = 1, .reusable = true}}, SHIFT(342),
  [1476] = {.entry = {.count = 1, .reusable = true}}, SHIFT(690),
  [1478] = {.entry = {.count = 1, .reusable = true}}, SHIFT(365),
  [1480] = {.entry = {.count = 1, .reusable = true}}, SHIFT(349),
  [1482] = {.entry = {.count = 1, .reusable = true}}, SHIFT(143),
  [1484] = {.entry = {.count = 1, .reusable = true}}, SHIFT(693),
  [1486] = {.entry = {.count = 1, .reusable = true}}, SHIFT(680),
  [1488] = {.entry = {.count = 1, .reusable = true}}, SHIFT(145),
  [1490] = {.entry = {.count = 1, .reusable = true}}, SHIFT(146),
  [1492] = {.entry = {.count = 1, .reusable = true}}, SHIFT(147),
  [1494] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__affine_set_body, 5, 0, 0),
  [1496] = {.entry = {.count = 1, .reusable = true}}, SHIFT(380),
  [1498] = {.entry = {.count = 1, .reusable = true}}, SHIFT(260),
  [1500] = {.entry = {.count = 1, .reusable = true}}, SHIFT(77),
  [1502] = {.entry = {.count = 1, .reusable = true}}, SHIFT(688),
  [1504] = {.entry = {.count = 1, .reusable = true}}, SHIFT(71),
  [1506] = {.entry = {.count = 1, .reusable = true}}, SHIFT(214),
  [1508] = {.entry = {.count = 1, .reusable = true}}, SHIFT(215),
  [1510] = {.entry = {.count = 1, .reusable = true}}, SHIFT(216),
  [1512] = {.entry = {.count = 1, .reusable = true}}, SHIFT(258),
  [1514] = {.entry = {.count = 1, .reusable = true}}, SHIFT(307),
  [1516] = {.entry = {.count = 1, .reusable = true}}, SHIFT(278),
  [1518] = {.entry = {.count = 1, .reusable = true}}, SHIFT(279),
  [1520] = {.entry = {.count = 1, .reusable = true}}, SHIFT(281),
  [1522] = {.entry = {.count = 1, .reusable = true}}, SHIFT(532),
  [1524] = {.entry = {.count = 1, .reusable = true}}, SHIFT(290),
  [1526] = {.entry = {.count = 1, .reusable = true}}, SHIFT(294),
  [1528] = {.entry = {.count = 1, .reusable = true}}, SHIFT(358),
  [1530] = {.entry = {.count = 1, .reusable = true}}, SHIFT(666),
  [1532] = {.entry = {.count = 1, .reusable = true}}, SHIFT(296),
  [1534] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__scalable_dim, 3, 0, 0),
  [1536] = {.entry = {.count = 1, .reusable = true}}, SHIFT(446),
  [1538] = {.entry = {.count = 1, .reusable = true}}, SHIFT(298),
  [1540] = {.entry = {.count = 1, .reusable = true}}, SHIFT(300),
  [1542] = {.entry = {.count = 1, .reusable = true}}, SHIFT(594),
  [1544] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__affine_set_body, 7, 0, 0),
  [1546] = {.entry = {.count = 1, .reusable = true}}, SHIFT(187),
  [1548] = {.entry = {.count = 1, .reusable = true}}, SHIFT(314),
  [1550] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_block_arg_list, 3, 0, 0),
  [1552] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__affine_map_body, 7, 0, 0),
  [1554] = {.entry = {.count = 1, .reusable = true}}, SHIFT(198),
  [1556] = {.entry = {.count = 1, .reusable = true}}, SHIFT(199),
  [1558] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__affine_map_body, 9, 0, 0),
  [1560] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_dimension, 1, 0, 0),
  [1562] = {.entry = {.count = 1, .reusable = true}}, SHIFT(249),
  [1564] = {.entry = {.count = 1, .reusable = true}}, SHIFT(204),
  [1566] = {.entry = {.count = 1, .reusable = true}}, SHIFT(206),
  [1568] = {.entry = {.count = 1, .reusable = true}}, SHIFT(533),
  [1570] = {.entry = {.count = 1, .reusable = true}}, SHIFT(617),
  [1572] = {.entry = {.count = 1, .reusable = true}}, SHIFT(208),
  [1574] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__affine_set_body, 9, 0, 0),
  [1576] = {.entry = {.count = 1, .reusable = true}}, SHIFT(538),
  [1578] = {.entry = {.count = 1, .reusable = true}}, SHIFT(210),
  [1580] = {.entry = {.count = 1, .reusable = true}}, SHIFT(211),
  [1582] = {.entry = {.count = 1, .reusable = true}}, SHIFT(245),
  [1584] = {.entry = {.count = 1, .reusable = true}}, SHIFT(80),
  [1586] = {.entry = {.count = 1, .reusable = true}}, SHIFT(466),
  [1588] = {.entry = {.count = 1, .reusable = true}}, SHIFT(238),
  [1590] = {.entry = {.count = 1, .reusable = true}}, SHIFT(67),
  [1592] = {.entry = {.count = 1, .reusable = true}}, SHIFT(256),
  [1594] = {.entry = {.count = 1, .reusable = true}}, SHIFT(180),
  [1596] = {.entry = {.count = 1, .reusable = true}}, SHIFT(354),
  [1598] = {.entry = {.count = 1, .reusable = true}}, SHIFT(552),
  [1600] = {.entry = {.count = 1, .reusable = true}}, SHIFT(470),
  [1602] = {.entry = {.count = 1, .reusable = true}}, SHIFT(57),
  [1604] = {.entry = {.count = 1, .reusable = true}}, SHIFT(83),
  [1606] = {.entry = {.count = 1, .reusable = true}}, SHIFT(94),
  [1608] = {.entry = {.count = 1, .reusable = true}}, SHIFT(506),
  [1610] = {.entry = {.count = 1, .reusable = true}}, SHIFT(28),
  [1612] = {.entry = {.count = 1, .reusable = true}}, SHIFT(359),
  [1614] = {.entry = {.count = 1, .reusable = true}}, SHIFT(29),
  [1616] = {.entry = {.count = 1, .reusable = true}}, SHIFT(336),
  [1618] = {.entry = {.count = 1, .reusable = true}}, SHIFT(321),
  [1620] = {.entry = {.count = 1, .reusable = true}}, SHIFT(381),
  [1622] = {.entry = {.count = 1, .reusable = true}}, SHIFT(246),
  [1624] = {.entry = {.count = 1, .reusable = true}}, SHIFT(87),
  [1626] = {.entry = {.count = 1, .reusable = true}}, SHIFT(481),
  [1628] = {.entry = {.count = 1, .reusable = true}}, SHIFT(639),
  [1630] = {.entry = {.count = 1, .reusable = true}}, SHIFT(582),
  [1632] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__affine_map_body, 6, 0, 0),
  [1634] = {.entry = {.count = 1, .reusable = true}}, SHIFT(151),
  [1636] = {.entry = {.count = 1, .reusable = true}}, SHIFT(51),
  [1638] = {.entry = {.count = 1, .reusable = true}}, SHIFT(484),
  [1640] = {.entry = {.count = 1, .reusable = true}}, SHIFT(613),
  [1642] = {.entry = {.count = 1, .reusable = true}}, SHIFT(234),
  [1644] = {.entry = {.count = 1, .reusable = true}}, SHIFT(361),
  [1646] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__affine_set_body, 6, 0, 0),
  [1648] = {.entry = {.count = 1, .reusable = true}}, SHIFT(368),
  [1650] = {.entry = {.count = 1, .reusable = true}}, SHIFT(247),
  [1652] = {.entry = {.count = 1, .reusable = true}}, SHIFT(543),
  [1654] = {.entry = {.count = 1, .reusable = true}}, SHIFT(427),
  [1656] = {.entry = {.count = 1, .reusable = true}}, SHIFT(91),
  [1658] = {.entry = {.count = 1, .reusable = true}}, SHIFT(41),
  [1660] = {.entry = {.count = 1, .reusable = true}}, SHIFT(579),
  [1662] = {.entry = {.count = 1, .reusable = true}}, SHIFT(327),
  [1664] = {.entry = {.count = 1, .reusable = true}}, SHIFT(496),
  [1666] = {.entry = {.count = 1, .reusable = true}}, SHIFT(292),
  [1668] = {.entry = {.count = 1, .reusable = true}}, SHIFT(251),
  [1670] = {.entry = {.count = 1, .reusable = true}}, SHIFT(459),
  [1672] = {.entry = {.count = 1, .reusable = true}}, SHIFT(447),
  [1674] = {.entry = {.count = 1, .reusable = true}}, SHIFT(353),
  [1676] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
  [1678] = {.entry = {.count = 1, .reusable = true}}, SHIFT(58),
  [1680] = {.entry = {.count = 1, .reusable = true}}, SHIFT(159),
  [1682] = {.entry = {.count = 1, .reusable = true}}, SHIFT(161),
  [1684] = {.entry = {.count = 1, .reusable = true}}, SHIFT(503),
  [1686] = {.entry = {.count = 1, .reusable = true}}, SHIFT(504),
  [1688] = {.entry = {.count = 1, .reusable = true}}, SHIFT(30),
  [1690] = {.entry = {.count = 1, .reusable = true}}, SHIFT(31),
  [1692] = {.entry = {.count = 1, .reusable = true}}, SHIFT(39),
  [1694] = {.entry = {.count = 1, .reusable = true}}, SHIFT(165),
  [1696] = {.entry = {.count = 1, .reusable = true}}, SHIFT(168),
  [1698] = {.entry = {.count = 1, .reusable = true}}, SHIFT(513),
  [1700] = {.entry = {.count = 1, .reusable = true}}, SHIFT(514),
  [1702] = {.entry = {.count = 1, .reusable = true}}, SHIFT(32),
  [1704] = {.entry = {.count = 1, .reusable = true}}, SHIFT(33),
  [1706] = {.entry = {.count = 1, .reusable = true}}, SHIFT(35),
  [1708] = {.entry = {.count = 1, .reusable = true}}, SHIFT(169),
  [1710] = {.entry = {.count = 1, .reusable = true}}, SHIFT(34),
  [1712] = {.entry = {.count = 1, .reusable = true}}, SHIFT(27),
  [1714] = {.entry = {.count = 1, .reusable = true}}, SHIFT(43),
  [1716] = {.entry = {.count = 1, .reusable = true}}, SHIFT(172),
  [1718] = {.entry = {.count = 1, .reusable = true}}, SHIFT(197),
};

#ifdef __cplusplus
extern "C" {
#endif
#ifdef TREE_SITTER_HIDE_SYMBOLS
#define TS_PUBLIC
#elif defined(_WIN32)
#define TS_PUBLIC __declspec(dllexport)
#else
#define TS_PUBLIC __attribute__((visibility("default")))
#endif

TS_PUBLIC const TSLanguage *tree_sitter_mlir(void) {
  static const TSLanguage language = {
    .version = LANGUAGE_VERSION,
    .symbol_count = SYMBOL_COUNT,
    .alias_count = ALIAS_COUNT,
    .token_count = TOKEN_COUNT,
    .external_token_count = EXTERNAL_TOKEN_COUNT,
    .state_count = STATE_COUNT,
    .large_state_count = LARGE_STATE_COUNT,
    .production_id_count = PRODUCTION_ID_COUNT,
    .field_count = FIELD_COUNT,
    .max_alias_sequence_length = MAX_ALIAS_SEQUENCE_LENGTH,
    .parse_table = &ts_parse_table[0][0],
    .small_parse_table = ts_small_parse_table,
    .small_parse_table_map = ts_small_parse_table_map,
    .parse_actions = ts_parse_actions,
    .symbol_names = ts_symbol_names,
    .symbol_metadata = ts_symbol_metadata,
    .public_symbol_map = ts_symbol_map,
    .alias_map = ts_non_terminal_alias_map,
    .alias_sequences = &ts_alias_sequences[0][0],
    .lex_modes = ts_lex_modes,
    .lex_fn = ts_lex,
    .primary_state_ids = ts_primary_state_ids,
  };
  return &language;
}
#ifdef __cplusplus
}
#endif
