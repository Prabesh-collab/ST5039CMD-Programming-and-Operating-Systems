# Lab-12-Threads-Concurrency

pthread workers, shared state and mutex synchronization.

```bash
gcc -Wall -Wextra -std=c11 -pthread main.c -o app
./app
docker build -t lab-12-threads .
docker run --rm lab-12-threads
```

The mutex protects the shared counter from a race condition.

![Generated terminal evidence](screenshots/terminal-output.svg)
