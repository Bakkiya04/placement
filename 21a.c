#include<stdio.h>
int recurse(int n,int rev)
{
if(n==0)
return rev;
 else
return reverse(n\10,rev*0+n%10);
}
int main()
{
int n,result;
printf("enter a number:");
scanf("%d",&n);
result=reverse(n,0);
if(n==result)
printf("palindrome");
else
printf("not palindrome");
return 0;
}