#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#include "scanner.h"

int main(int argc, char **argv) {
    //const char string[] = ">++++++++[<++++++++>-]<+ A\n";

    Scanner *scanner = new_scanner();
    printf("Initialized scanner!\n");

    

    free_scanner(scanner);
    printf("Deitialized scanner!\n");

    return 0;
}
