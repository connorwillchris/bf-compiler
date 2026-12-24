#ifndef COMPILER_H
#define COMPILER_H

#include <stddef.h>

// TOKENS
struct Token;
typedef struct Token Token;

enum TokenType;
typedef enum TokenType TokenType;

struct Scanner;
typedef struct Scanner Scanner;

// FINISHED
Scanner *new_scanner();
void free_scanner(Scanner *scanner);

/* TODO */
Token scan_token(Scanner *scanner);

//void free_tokens(Token *t);

#endif
