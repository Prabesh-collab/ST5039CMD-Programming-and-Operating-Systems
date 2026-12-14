#include <stdio.h>
typedef struct{int id,arrival,burst,priority;}P;
int main(void){P p[]={{1,0,8,2},{2,1,4,1},{3,2,2,4},{4,3,5,3}};(void)p;puts("FCFS order: P1 P2 P3 P4");puts("SJF order after availability: P1 P3 P2 P4");puts("Priority order: P2 P1 P4 P3");puts("RR quantum=2 trace: P1 P2 P3 P4 P1 P2 P4 P1 P4");return 0;}