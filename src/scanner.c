/**
 * External scanner for tree-sitter-mlir
 *
 * Handles the ambiguity between:
 * - %value as an operand in the current operation
 * - %value = as the start of a new operation's result list
 *
 * The scanner looks ahead after matching %identifier to check for '='.
 */

#include "tree_sitter/parser.h"
#include <wctype.h>

enum TokenType {
  OPERAND_VALUE,  // %value that is NOT followed by '='
};

// Check if character is valid in suffix-id
static bool is_suffix_id_char(int32_t c) {
  return (c >= 'a' && c <= 'z') ||
         (c >= 'A' && c <= 'Z') ||
         (c >= '0' && c <= '9') ||
         c == '_' || c == '$' || c == '.' || c == '-';
}

static bool is_suffix_id_start(int32_t c) {
  return (c >= 'a' && c <= 'z') ||
         (c >= 'A' && c <= 'Z') ||
         (c >= '0' && c <= '9') ||
         c == '_' || c == '$' || c == '.' || c == '-';
}

void *tree_sitter_mlir_external_scanner_create(void) {
  return NULL;
}

void tree_sitter_mlir_external_scanner_destroy(void *payload) {
}

unsigned tree_sitter_mlir_external_scanner_serialize(void *payload, char *buffer) {
  return 0;
}

void tree_sitter_mlir_external_scanner_deserialize(void *payload, const char *buffer, unsigned length) {
}

bool tree_sitter_mlir_external_scanner_scan(
  void *payload,
  TSLexer *lexer,
  const bool *valid_symbols
) {
  // Only try to match OPERAND_VALUE
  if (!valid_symbols[OPERAND_VALUE]) {
    return false;
  }

  // Skip leading whitespace (tree-sitter doesn't always do this for external tokens)
  while (lexer->lookahead == ' ' || lexer->lookahead == '\t' || 
         lexer->lookahead == '\n' || lexer->lookahead == '\r') {
    lexer->advance(lexer, true);  // true = skip (don't include in token)
  }
  
  // Must start with %
  if (lexer->lookahead != '%') {
    return false;
  }
  lexer->advance(lexer, false);

  // Must have at least one suffix-id character
  if (!is_suffix_id_start(lexer->lookahead)) {
    return false;
  }

  // Consume the suffix-id
  while (is_suffix_id_char(lexer->lookahead)) {
    lexer->advance(lexer, false);
  }
  
  // Mark end after the identifier (this is our token so far)
  lexer->mark_end(lexer);

  // Optional result number: #N (only digits immediately after)
  // Note: We don't handle :N here because : is used for type annotations
  // and we need lookahead to distinguish %x:0 from %x : type
  if (lexer->lookahead == '#') {
    lexer->advance(lexer, false);

    // Must have at least one digit
    if (lexer->lookahead >= '0' && lexer->lookahead <= '9') {
      while (lexer->lookahead >= '0' && lexer->lookahead <= '9') {
        lexer->advance(lexer, false);
      }
      // Mark end after the result number
      lexer->mark_end(lexer);
    }
    // If # not followed by digit, mark_end already captured the identifier
  }

  // Now check lookahead for '=' - if present, this is NOT an operand
  // Skip whitespace first
  while (iswspace(lexer->lookahead)) {
    lexer->advance(lexer, true);
  }

  // If followed by '=', this is a result, not an operand
  if (lexer->lookahead == '=') {
    return false;
  }

  // Otherwise, this IS an operand value
  lexer->result_symbol = OPERAND_VALUE;
  return true;
}
