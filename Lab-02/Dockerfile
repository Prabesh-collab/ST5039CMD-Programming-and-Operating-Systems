FROM gcc:13
WORKDIR /lab
COPY . .
RUN gcc -Wall -Wextra -std=c11 main.c  -o app
CMD ["./app"]
