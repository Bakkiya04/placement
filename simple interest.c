#include<stdio.h>
int main()
{
  float p,t,r,si;
  printf("Enter the principle amount:");
  scanf("%f",&p);
  
  printf("Enter time:");
  scanf("%f",&t);
  
  printf("Enter rate:");
  scanf("%f",&r);
  si=(p*t*r)/1000;
  printf("simple inerest=%.2f",si);
  return 0;
}