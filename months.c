#include<stdio.h>
int main()
{
  int days,months,years,d;
  printf("Enter total days:");
  scanf("%d",&days);
  years=days/365;
  days=days%365;
  months=days/30;
  d=days%30;
  printf("years=%d\n",years);
  printf("months=%d\n",months);
  printf("days=%d\n",d);
  return 0;
}