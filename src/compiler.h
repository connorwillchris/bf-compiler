#ifndef COMPILER_H
#define COMPILER_H

#include <stddef.h>

// TOKENS
struct Token;
typedef struct Token Token;

typedef enum TokenType {
    TOK_EOF = 0,                                // end of file

    TOK_PLUS,           TOK_MINUS,              // +-
    TOK_LEFT_BRACKET,   TOK_RIGHT_BRACKET,      // <>
    TOK_LEFT_BRACE,     TOK_RIGHT_BRACE,        // []
    TOK_PERIOD,         TOK_COMMA,              // .,
    TOK_NULL,           // NULL token, or not-started yet
    
} TokenType;

struct Token {
    size_t line;
    size_t character;
    TokenType token_type;
    size_t count;
};

Token *tokenize(const char *str);

void free_tokens(Token *t);

#endif
