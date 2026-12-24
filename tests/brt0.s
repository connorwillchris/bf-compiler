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

    .text
    .globl  _start
    .type   _start, @function
_start:
    // mark the deepest stack frame for debuggers / unwinders...!
    /*
    xor %ebp, %ebp // zeros out the base pointer, or sets it to zero

    mov (%rsp), %rdi            # 1st arg (rdi): argc
    lea 8(%rsp), %rsi           # 2nd arg (rsi): argv
    lea 16(%rsp,%rdi,8), %rdx   # 3rd arg (rdx): envp (skips argc + argv[] + NULL terminator)

    and $-16, %rsp
    */

    xor     %eax, %eax
    call main

    // exit code, which is returned by the main function
    mov     %eax, %edi // first argument which is the exit_status
    mov     $60, %eax  // syscall number 60 = sys_exit on x86_64 linux
    syscall

.size   _start, . - _start