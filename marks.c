#include<stdio.h>
int main()
{
 int mark;
 printf("Enter a mark:");
 scanf("%d",&mark);
 if((mark>90)&&(mark<=100))
{
 printf("o grade:");
}
else if((mark>80)&&(mark<=90))
{
  printf("A+ grade:");
}
else if((mark>60)&&(mark<=70))
{
  printf("B grade:");
}
else if((mark>50)&&(mark<=60))
{
 printf("C grade:");
}
else
{
  printf("fail");
}
 return 0;
}