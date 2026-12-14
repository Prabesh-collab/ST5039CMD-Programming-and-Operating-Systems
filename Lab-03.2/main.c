#include <stdio.h>
#include <stdlib.h>
int global_value=11;void marker(void){}
int main(void){int local=22;int*heap=malloc(sizeof*heap);if(!heap)return 1;*heap=33;printf("global=%p\n",(void*)&global_value);printf("local=%p\n",(void*)&local);printf("heap=%p\n",(void*)heap);printf("function=%p\n",(void*)marker);free(heap);return 0;}