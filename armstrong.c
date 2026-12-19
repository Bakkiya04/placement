#include<stdio.h>
int main()
{
    int n,x,sum=0,temp;
    printf("Enter any number:");
    scanf("%d",&n);
    temp=n;
    while(n!=0)
{
    x=n%10;
    sum=sum+x*x*x;
    n=n/10;
}
if(sum==temp)
printf("The given number %d is an armstrong number",temp);
else
printf("The given number %d is not an armstrong number",temp);
return 0;
}