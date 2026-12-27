#ifndef COMPILER_H
#define COMPILER_H

#include <stddef.h>

struct Token;
typedef struct Token Token;

struct Scanner;
typedef struct Scanner Scanner;

Scanner *new_scanner(char *source);

void free_scanner(Scanner *scanner);

void scan(Scanner *scanner);

#endif
