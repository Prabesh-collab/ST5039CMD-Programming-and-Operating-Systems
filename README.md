# ST5039CMD-Programming-and-Operating-Systems

**Labs and reports, written in C and run with GCC in Docker.**

This repository contains independent lab directories for the ST5039CMD Programming and Operating Systems module. Each lab has its own source, GCC build path, Dockerfile, Makefile, test material and report/verification notes.

## Labs

| Lab | Focus |
|---|---|
| Lab-02 | C structure, compilation, I/O and process identity |
| Lab-02.1 | ELF structure, disassembly and GDB verification |
| Lab-03 | Data types and variables |
| Lab-03.1 | Memory layout, stack, heap and ELF/shared libraries |
| Lab-03.2 | Memory addresses and GDB |
| Lab-04-Control-Flow | Conditions and loops |
| Lab-04-CPU-Scheduling | FCFS, SJF, Round Robin and Priority |
| Lab-05-Functions-Processes | Functions, fork, exec and wait |
| Lab-06 | Additional C exercises |
| Lab-07-Pointers-VM | Pointers and virtual memory |
| Lab-08-Arrays-Strings-IO | Arrays, strings and standard I/O |
| Lab-09-Structures-PCB | Structures and PCB abstraction |
| Lab-10-Dynamic-Memory | Dynamic memory and debugging |
| Lab-11-Processes-System-Calls-IPC | Processes, system calls and pipe IPC |
| Lab-12-Threads-Concurrency | pthreads, shared state and mutex synchronization |
| Lab-13-Files-Deadlocks | File streams and deadlock prevention |

## Standard workflow

```bash
cd <lab-directory>
make
./app
docker build -t <lab-image> .
docker run --rm -it <lab-image>
```

For the threading lab, GCC is invoked with `-pthread`.

## Screenshots

Each lab includes a `screenshots/terminal-output.svg` generated terminal-evidence image. These images document the expected form of the execution output; machine-dependent values such as PIDs and memory addresses must be replaced with real observations when completing a report.

See [LAB_INDEX.md](LAB_INDEX.md) for the complete lab index and verification notes.
