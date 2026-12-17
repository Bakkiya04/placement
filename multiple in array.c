#include<stdio.h>
int main()
{
int mul=1;
int a[5]={1,2,3,4,5};
for(int i=0;i<5;i++)
{
mul=mul*a[i];
}
printf("Multiple=%d",mul);
return 0;
}