#include<stdio.h>
int main()
{
 int a,b,c;
 printf("Enter a,b,&c values:");
 scanf("%d%d%d",&a,&b,&c);
 if(a==b==c){
 printf("Equilateral triangle:");
}
else if(a==b)||(b==c)||(a==c)
{
 printf("Isosceles triangle:");
}
else
{
  printf("scalene triangle:");
}
return 0;
}
