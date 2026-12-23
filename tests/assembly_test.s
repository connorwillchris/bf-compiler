    .file   "assembly_test.s"
    .text
    .globl  main
    .type   main, @function
main:
.LFB0:
    .cfi_startproc          // ???
    pushq   %rbp            // push the base-p register
    .cfi_def_cfa_offset 16  // ???
    .cfi_offset 6, -16      // ???
    movq    %rsp, %rbp      // move stack to base pointer, like normal
    popq    %rbp            // then pop base pointer, like normal
    .cfi_def_cfa 7, 8       // ???
    ret                     // program is DONE
    .cfi_endproc            // ???
.LFE0:
    .size   main, .-main
    .ident  "GCC: (GNU) 16.2.1 20260810"
    .section        .note.GNU-stack,"",@progbits

/*
tldr: metadata for how a function's stack frame is
    organized. This is useful for stack unwinding, 
    debugging with GDB, exceptions for stuff like C++,
    and backtraces.

call frame info:
    This is for stack unwinding, like just in case the
    stack is unwound - check the OSDEV-WIKI for info about
    the whole stack being unwinded sort of thing.

DEBUG-INFO

*/