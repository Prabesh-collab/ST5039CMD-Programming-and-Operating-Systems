#include <stdio.h>
#include <stdlib.h>
int main(void){size_t n=5;int*a=calloc(n,sizeof*a);if(!a)return 1;for(size_t i=0;i<n;i++)a[i]=(int)(i+1)*10;printf("Allocated %zu integers: ",n);for(size_t i=0;i<n;i++)printf("%d ",a[i]);puts("");free(a);puts("Memory released.");return 0;}