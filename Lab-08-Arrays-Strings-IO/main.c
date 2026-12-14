#include <stdio.h>
#include <string.h>
int main(void){int a[5]={10,20,30,40,50};char s[100];printf("Array:");for(int i=0;i<5;i++)printf(" %d",a[i]);puts("");printf("Enter a line: ");if(!fgets(s,sizeof s,stdin))return 1;s[strcspn(s,"\n")]=0;printf("String: %s\nLength: %zu\n",s,strlen(s));return 0;}