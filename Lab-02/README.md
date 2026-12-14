# Lab-02

## Focus
C structure, compilation, I/O, process identity

## Build with GCC

```bash
gcc -Wall -Wextra -std=c11 main.c  -o app
```

## Run

```bash
printf '5\n' | ./app
```

## Docker

```bash
docker build -t lab-02 .
docker run --rm -it lab-02
```
