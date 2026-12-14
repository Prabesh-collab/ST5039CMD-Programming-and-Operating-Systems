CC=gcc
CFLAGS=-Wall -Wextra -std=c11
all: app
app: main.c
	$(CC) $(CFLAGS) -pthread main.c -o app
run: app
	./app
clean:
	rm -f app
