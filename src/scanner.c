#include <string.h>
#include <stdio.h>
#include <stdlib.h>

#include "scanner.h"

struct Token {
    size_t line;
    size_t character;
    TokenType token_type;
    size_t count;
};

typedef struct Scanner {
    Token *tokens;
    size_t token_count;
} Scanner;

enum TokenType {
    TOK_EOF = 0,                                // end of file

    TOK_PLUS,           TOK_MINUS,              // +-
    TOK_LEFT_BRACKET,   TOK_RIGHT_BRACKET,      // <>
    TOK_LEFT_BRACE,     TOK_RIGHT_BRACE,        // []
    TOK_PERIOD,         TOK_COMMA,              // .,
    TOK_NULL,           // NULL token, or not-started yet
};

Scanner *new_scanner() {
    Scanner* scanner = (Scanner *)malloc(sizeof(Scanner));

    scanner->tokens = NULL; // nothing yet
    scanner->token_count = 0;

    return scanner;
}

void free_scanner(Scanner *scanner) {
    free(scanner->tokens);
    scanner->tokens = NULL; // deinit everything related to TOKENS

    free(scanner); // now, we free the scanner too
}