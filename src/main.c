#include <stdio.h>
#include "compiler.h"

int main(int argc, char **argv) {
    /*
    if (argc <= 1) {
        printf("Usage: [usage here]\n");
        return 1;
    }

    for (int file = 1; file < argc; file++) {
        printf("Filename %d: %s\n\n", file, argv[file]);
    }
    */

    const char string[] = ">++++++++[<++++++++>-]<+ A";
    Token *tokens = tokenize(string);

    for (int i = 0; i < sizeof(*tokens); i++) {
        printf("TOKENTYPE: %d\n", tokens[i].token_type);
    }

    // quick and dirty remove!
    free(tokens);

    return 0;
}
