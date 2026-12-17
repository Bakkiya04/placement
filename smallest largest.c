#include <stdio.h>
int main()
{
int a[6] = {41, 21, 8, 77, 46, -1};
int i, smallest, largest;
smallest = a[0];
largest = a[0];
for(i = 1; i < 6; i++)
{
if(a[i] < smallest)
{
smallest = a[i];
}
}
printf("%d is the smallest value\n", smallest);
for(i = 1; i < 6; i++)
{
if(a[i] > largest)
{
largest = a[i];
}
}
printf("%d is the largest value\n", largest);
return 0;
}