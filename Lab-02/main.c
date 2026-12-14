#include <stdio.h>
#include <unistd.h>
int main(void){int value; printf("Enter an integer: "); if(scanf("%d",&value)!=1) return 1; printf("PID: %ld\n",(long)getpid()); printf("Entered value: %d\n",value); return 0;}