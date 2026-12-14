#include <stdio.h>
#include <unistd.h>
static int square(int x){return x*x;}
int main(void){int n=7; printf("PID: %ld\n",(long)getpid()); printf("square(%d) = %d\n",n,square(n)); return 0;}