FROM gcc:14
WORKDIR /app
COPY . .
RUN gcc -Wall -Wextra -std=c11 main.c -o app
CMD ["./app"]
