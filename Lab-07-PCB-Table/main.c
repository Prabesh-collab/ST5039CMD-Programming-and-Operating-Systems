#include <stdio.h>
#include <sys/types.h>
typedef struct{pid_t pid;char state[16];unsigned long pc;char name[32];}PCB;
int main(void){PCB p={(pid_t)1234,"RUNNING",4096,"demo-process"};printf("PID=%ld\n",(long)p.pid);printf("State=%s\n",p.state);printf("Program counter=%lu\n",p.pc);printf("Name=%s\n",p.name);return 0;}