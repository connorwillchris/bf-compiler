#include <string.h>
#include <stdio.h>
#include <stdlib.h>

#include "compiler.h"
/*
Token *tokenize(const char *str) {
    int amount_of_tokens = 0;

    //int index = 0;
    size_t string_len = strlen(str);

    for (int i = 0; i < string_len; i++) {
        switch (str[i]) {
            case '+':
            case '-':
            case '<':
            case '>':
            case '[':
            case ']':
            case '.':
            case ',':
                amount_of_tokens++;
                break;

            default:
                break;
        }
    }

    amount_of_tokens++;
    Token *tokens = (Token *)calloc(amount_of_tokens, sizeof(Token));

    printf("TOKEN COUNT: %d\n", amount_of_tokens);

    size_t character = 1;
    size_t line = 1;
    size_t t_count = 0;
    TokenType old_tokentype = TOK_NULL;
    TokenType new_tokentype = TOK_EOF;

    Token null_token = (Token){
        .character = character,
        .count = 1,
        .line = line,
        .token_type = TOK_EOF,
    };
    tokens[amount_of_tokens - 1] = null_token;

    for (int i = 0; i < string_len; i++) {
        if (old_tokentype == new_tokentype) {
            t_count++;
            continue;
        };

        switch (str[i]) {
            case '+':
                old_tokentype = TOK_PLUS;
                break;

            case '\n':
                line++;
                break;

            default:

                break;
        }

        character++;
    }

    return tokens;
}
*/

    /*
    for (int i = 0; i < string_len; i++) {
        Token tok = { 0 };
        tok.token_type = TOK_EOF;

        switch (str[i]) {
            case '+':
                tok.token_type = TOK_PLUS;
                tokens[t_count] = tok;
                break;

            case '-':
                tok.token_type = TOK_MINUS;
                tokens[t_count++] = tok;
                break;
            
            case '<':
                tok.token_type = TOK_LEFT_BRACKET;
                tokens[t_count++] = tok;
                break;
            
            case '>':
                tok.token_type = TOK_RIGHT_BRACKET;
                tokens[t_count++] = tok;
                break;
            
            case '[':
                tok.token_type = TOK_LEFT_BRACE;
                tokens[t_count++] = tok;
                break;
            
            case ']':
                tok.token_type = TOK_RIGHT_BRACE;
                tokens[t_count++] = tok;
                break;
            
            case '.':
                tok.token_type = TOK_PERIOD;
                tokens[t_count++] = tok;
                break;
            
            case ',':
                tok.token_type = TOK_COMMA;
                tokens[t_count++] = tok;
                break;

            case '\n':
                tok.c_len = 0; // will be handled by the c_len++ at the bottom!
                line++;
                break;
        }

        c_len++;
    }

    tokens[t_count++] = (Token){
        .c_len = c_len++,
        .line = line,
        .token_type = TOK_EOF,
    };
    */