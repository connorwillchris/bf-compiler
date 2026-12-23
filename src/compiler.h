#ifndef COMPILER_H
#define COMPILER_H

// TOKENS
struct Token;
typedef struct Token Token;

enum TokenType;
typedef enum TokenType TokenType;

struct Token {
    size_t line;
    size_t character;
    TokenType token_type;
    size_t count;
};

enum TokenType {
    TOK_EOF = 0,                                // end of file

    TOK_PLUS,           TOK_MINUS,              // +-
    TOK_LEFT_BRACKET,   TOK_RIGHT_BRACKET,      // <>
    TOK_LEFT_BRACE,     TOK_RIGHT_BRACE,        // []
    TOK_PERIOD,         TOK_COMMA,              // .,
    TOK_NULL,           // NULL token, or not-started yet
    
};

Token *tokenize(const char *str);

#endif
