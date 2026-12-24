/// MIT License
///
/// Copyright (c) 2026 Connor Christenson
///
/// Permission is hereby granted, free of charge, to any person obtaining a copy
/// of this software and associated documentation files (the "Software"), to deal
/// in the Software without restriction, including without limitation the rights
/// to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
/// copies of the Software, and to permit persons to whom the Software is
/// furnished to do so, subject to the following conditions:
///
/// The above copyright notice and this permission notice shall be included in all
/// copies or substantial portions of the Software.
///
/// THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
/// IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
/// FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
/// AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
/// LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
/// OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
/// SOFTWARE.

    .file   "main_template.s"
    .text
    .globl  main
    .type   main, @function
main:
.LFB0:
    pushq   %rbp            // push the base-p register
    movq    %rsp, %rbp      // move stack to base pointer, like normal

    // PROGRAM EXECUTES HERE

    popq    %rbp            // then pop base pointer, like normal
    ret                     // program is DONE
    .cfi_endproc            // ???
.LFE0:
    .size   main, .-main
    .ident  "GCC: (GNU) 16.2.1 20260810"
    .section        .note.GNU-stack,"",@progbits
