#include <stdio.h>
#include <limits.h>
int main(void){int i=42;float f=3.5f;double d=9.25;char c='A';printf("int=%d size=%zu\n",i,sizeof i);printf("float=%.2f size=%zu\n",f,sizeof f);printf("double=%.2f size=%zu\n",d,sizeof d);printf("char=%c size=%zu\n",c,sizeof c);printf("INT_MIN=%d INT_MAX=%d\n",INT_MIN,INT_MAX);return 0;}