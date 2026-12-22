# Lab 5 Report

This lab combined a few important process-related ideas in one program.

First, I used a normal C function call. The program then creates a new process with `fork()`. The child process can replace its program using `exec()`, while the parent uses `waitpid()` to wait for it.

I compiled the program with GCC and ran it to check the process behaviour.

The main thing I took from this lab was the difference between creating a process and replacing the program running inside that process. It also showed why the parent may need to wait for the child.
