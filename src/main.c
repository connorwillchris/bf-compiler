#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#include "compiler.h"

int main(int argc, char **argv) {
    // NOTE: KEEP THIS HERE
    /*
    if (argc <= 1) {
        printf("Usage: [usage here]\n");
        return 1;
    }

    for (int file = 1; file < argc; file++) {
        printf("Filename %d: %s\n\n", file, argv[file]);
    }
    */

    const char string[] = ">++++++++[<++++++++>-]<+ A\n";
    Token *tokens = tokenize(string);

    // quick and dirty remove!
    free(tokens);

    return 0;
}
