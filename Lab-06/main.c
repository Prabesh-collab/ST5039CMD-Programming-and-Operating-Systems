#include <stdio.h>
int factorial(int n){int r=1;for(int i=2;i<=n;i++)r*=i;return r;}int max3(int a,int b,int c){int m=a>b?a:b;return m>c?m:c;}int prime(int n){if(n<2)return 0;for(int i=2;i*i<=n;i++)if(n%i==0)return 0;return 1;}
int main(void){printf("5! = %d\n",factorial(5));printf("max(7,2,9) = %d\n",max3(7,2,9));printf("29 prime = %s\n",prime(29)?"yes":"no");return 0;}