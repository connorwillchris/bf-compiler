#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>

#include "scanner.h"

struct Token {
    size_t line;
    size_t character;
    char token_type;
};

typedef struct Scanner {
    Token *tokens;
    size_t token_count;
    char *source;
} Scanner;

/*
    + - < > [ ] . ,
*/

static debug(Scanner *scanner) {
    //printf("TOKS: ");
    for (int i = 0; i < scanner->token_count; i++) {
        printf("%u:%u %c\n", scanner->tokens[i].line, scanner->tokens[i].character, scanner->tokens[i].token_type);
    }

    printf("\n");
}

static size_t how_many_tokens(char *source) {
    size_t len;

    for (int i = 0; i < strlen(source); i++) {
        switch (source[i]) {
            case '+':
            case '-':
            case '<':
            case '>':
            case '[':
            case ']':
            case '.':
            case ',':
                len++;
                break;
            default:
                break;
        }
    }

    printf("TOKEN-LEN: %d\n", len);
    return len;
}

void scan(Scanner *scanner) {
    char *source = scanner->source;

    Token tok;
    size_t line = 1;
    size_t c = 0;
    size_t tc = 0;

    for (int i = 0; i < strlen(scanner->source); i++) {
        switch (source[i]) {
            case '+':
                tok.token_type = '+';
                break;
            case '-':
                tok.token_type = '-';
                break;
            case '<':
                tok.token_type = '<';
                break;
            case '>':
                tok.token_type = '>';
                break;
            case '[':
                tok.token_type = '[';
                break;
            case ']':
                tok.token_type = ']';
                break;
            case '.':
                tok.token_type = '.';
                break;
            case ',':
                tok.token_type = ',';
                break;
            case '\n':
                line++;
                c = 0;
                break;
            /*case '\0':

                break;*/
            default:
                break;
        }

        tok.line = line;
        tok.character = ++c;

        scanner->tokens[tc++] = tok;
    }

    tok.token_type = 0;
    scanner->tokens[--tc] = tok;

    // DEBUGGING HERE
    debug(scanner);
}

Scanner *new_scanner(char *source) {
    // create the scanner obj
    Scanner* scanner = (Scanner *)malloc(sizeof(Scanner));
    // find out how many tokens are in the string
    size_t tokens_count = how_many_tokens(source) + 1; // add one to support the EOF token, which would be zero

    // now we initialize everything
    scanner->tokens = (Token *)malloc(tokens_count * sizeof(Token));
    scanner->token_count = tokens_count;
    scanner->source = source;

    /*scan(scanner);
    printf("TOKS:");
    for (int i = 0; i < scanner->token_count; i++) printf("%c ", scanner->tokens[i].token_type);
    printf("\n");*/

    return scanner;
}

void free_scanner(Scanner *scanner) {
    free(scanner->tokens);
    scanner->tokens = NULL; // deinit everything related to TOKENS
    scanner->source = NULL; // deinit the source, it's held on the stack iirc

    free(scanner); // now, we free the scanner too
}

/*
void scan(Scanner *scanner) {
    //scan(scanner);
    printf("TOKS:");
    for (int i = 0; i < scanner->token_count; i++) printf("%c ", scanner->tokens[i].token_type);
    printf("\n");
}*/