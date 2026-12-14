CC=gcc
CFLAGS=-Wall -Wextra -std=c11
TARGET=verify

all: $(TARGET)

$(TARGET): verify.c
	$(CC) $(CFLAGS)  verify.c -o $(TARGET)

clean:
	rm -f $(TARGET)
