#include <stdio.h>
int main()
{
int a, b, add, sub, mul, mod;
float div;
printf("Enter A and B value: ");
scanf("%d %d", &a, &b);
add = a + b;
sub = a - b;
mul = a * b;
div = a / b;
mod = a % b;
printf("The addition value is: %d\n", add);
printf("The subtraction value is: %d\n", sub);
printf("The multiplication value is: %d\n", mul);
printf("The division value is: %f\n", div);
printf("The modulus value is: %d\n", mod);
return 0;
}