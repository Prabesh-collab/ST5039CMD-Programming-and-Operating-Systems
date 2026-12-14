#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
#include <string.h>
int main(void){int fd[2];if(pipe(fd)<0)return 1;pid_t pid=fork();if(pid<0)return 1;if(pid==0){close(fd[0]);const char*m="hello from child";write(fd[1],m,strlen(m)+1);close(fd[1]);return 0;}close(fd[1]);char b[64]={0};read(fd[0],b,sizeof b);close(fd[0]);waitpid(pid,NULL,0);printf("Parent received: %s\n",b);return 0;}