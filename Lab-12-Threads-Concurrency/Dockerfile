FROM gcc:14
WORKDIR /app
COPY . .
RUN gcc -Wall -Wextra -std=c11 -pthread main.c -o app
CMD ["./app"]
