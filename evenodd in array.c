#include <stdio.h>
int main()
{
int a[6] = {41, 21, 8, 77, 46, -1};
int i, sum = 0, sum1 = 0;
for(i = 0; i < 6; i++)
{
if(a[i] % 2 == 0)
{
sum = sum + a[i];
}
else
{
sum1 = sum1 + a[i];
}
}
printf("Sum of Even = %d", sum);
printf("\nSum of Odd = %d", sum1);
return 0;
}