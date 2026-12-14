# Debugging Commands

GCC AddressSanitizer:

`gcc -Wall -Wextra -std=c11 -fsanitize=address -g main.c -o app`

`./app`

Valgrind on Linux:

`valgrind --leak-check=full ./app`
