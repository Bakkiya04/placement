#include,stdio.h>
int main()
{
  int n;
  printf("Enter a number:");
  scanf("%d",&n);
  if((n%3==0)&&(n%5==0))
 {
  printf("the given number is divided by both 5&3:");
 }
 else
 {
   printf("The given number is not divided by both 5&3:");
 }
  return 0;
}