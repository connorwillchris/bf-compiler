#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#include "scanner.h"

int main(int argc, char **argv) {
    const char source_code[] = ">  ++++++++[<++++++++>-]<+. A\n\n++";

    Scanner *scanner = new_scanner(source_code);
    printf("Initialized scanner!\n");

    scan(scanner);

    free_scanner(scanner);
    printf("Deitialized scanner!\n");

    return 0;
}
