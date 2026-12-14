#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
int add(int a,int b){return a+b;}
int main(void){printf("add(4,5)=%d\n",add(4,5));pid_t pid=fork();if(pid<0)return 1;if(pid==0){execlp("echo","echo","child: exec completed",(char*)NULL);return 1;}waitpid(pid,NULL,0);printf("parent PID=%ld child PID=%ld\n",(long)getpid(),(long)pid);return 0;}