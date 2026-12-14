# LAB INDEX

All labs are independent C programs with GCC and Docker build paths.

1. **Lab-02** — C structure, compilation, I/O, process identity.
2. **Lab-02.1** — ELF headers/sections, disassembly and GDB verification.
3. **Lab-03** — Data types, variables, operators and limits.
4. **Lab-03.1** — Global/local/heap memory and ELF/shared-library observation.
5. **Lab-03.2** — Memory addresses and GDB verification.
6. **Lab-04-Control-Flow** — Conditions, loops and validation.
7. **Lab-04-CPU-Scheduling** — FCFS, SJF, Round Robin and Priority.
8. **Lab-05-Functions-Processes** — Functions, fork, exec and wait.
9. **Lab-06** — Factorial, maximum and prime exercises.
10. **Lab-07-Pointers-VM** — Pointer syntax, addresses and virtual-memory concepts.
11. **Lab-08-Arrays-Strings-IO** — Arrays, strings, line input and standard I/O.
12. **Lab-09-Structures-PCB** — Structures and an educational PCB model.
13. **Lab-10-Dynamic-Memory** — calloc/free, heap use and debugging workflow.
14. **Lab-11-Processes-System-Calls-IPC** — fork, pipe, read/write and waitpid.
15. **Lab-12-Threads-Concurrency** — pthread workers, shared state and mutex protection.
16. **Lab-13-Files-Deadlocks** — file streams and deadlock conditions/prevention.

## Evidence

Every lab includes expected-output material and generated terminal-evidence screenshots. Runtime-dependent values are deliberately environment-dependent and should be replaced with actual execution evidence in a submitted report.

## Build standard

GCC is used with warnings enabled and C11. Docker uses a GCC base image so the same build path can be reproduced in a Linux container.
