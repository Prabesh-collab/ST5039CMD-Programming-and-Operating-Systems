FROM gcc:13
WORKDIR /lab
COPY . .
RUN gcc -Wall -Wextra -std=c11 verify.c  -o verify
CMD ["./verify"]
