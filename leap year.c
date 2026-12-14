#include,stdio.h>
int main()
{
  int yr;
  printf("Enter the year:");
  scanf("%d",&yr);
  if(yr%4==0)
 {
  printf("leap year:");
 }
  else
 {
  printf("Not a leap year:");
 }
  return 0;
}