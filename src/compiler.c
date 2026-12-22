#include <stddef.h>
#include <stdlib.h>
#include <string.h>

#include "compiler.h"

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

    amount_of_tokens++; // to handle the null token!
    Token *tokens = (Token *)malloc(amount_of_tokens * sizeof(Token));

    size_t c_len = 1;
    size_t line = 1;
    size_t t_count = 0;

    for (int i = 0; i < string_len; i++) {
        Token tok = { 0 };
        tok.token_type = TOK_EOF;

        switch (str[i]) {
            case '+':
                tok.token_type = TOK_PLUS;
                /*t_count++;
                tok.line = line;
                tok.c_len = c_len;*/
                tokens[t_count] = tok;
                break;
            
            case '-':
                tok.token_type = TOK_MINUS;
                /*t_count++;
                tok.line = line;
                tok.c_len = c_len;*/
                tokens[t_count++] = tok;
                break;
            
            case '<':
                tok.token_type = TOK_LEFT_BRACKET;
                /*t_count++;
                tok.line = line;
                tok.c_len = c_len;*/
                tokens[t_count++] = tok;
                break;
            
            case '>':
                tok.token_type = TOK_RIGHT_BRACKET;
                /*t_count++;
                tok.line = line;
                tok.c_len = c_len;*/
                tokens[t_count++] = tok;
                break;
            
            case '[':
                tok.token_type = TOK_LEFT_BRACE;
                /*t_count++;
                tok.line = line;
                tok.c_len = c_len;*/
                tokens[t_count++] = tok;
                break;
            
            case ']':
                tok.token_type = TOK_RIGHT_BRACE;
                /*t_count++;
                tok.line = line;
                tok.c_len = c_len;*/
                tokens[t_count++] = tok;
                break;
            
            case '.':
                tok.token_type = TOK_PERIOD;
                /*t_count++;
                tok.line = line;
                tok.c_len = c_len;*/
                tokens[t_count++] = tok;
                break;
            
            case ',':
                tok.token_type = TOK_COMMA;
                /*t_count++;
                tok.line = line;
                tok.c_len = c_len; //c_len++;*/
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

    return tokens;
}