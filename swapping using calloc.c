#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *p, *q, temp;

    p = (int *)calloc(2, sizeof(int));

    if (p == NULL)
    {
        printf("Memory not allocated");
        return 1;
    }

    q = p + 1;

    printf("Enter the first number: ");
    scanf("%d", p);

    printf("Enter the second number: ");
    scanf("%d", q);

    temp = *p;
    *p = *q;
    *q = temp;

    printf("\nAfter swapping:");
    printf("\nFirst number = %d", *p);
    printf("\nSecond number = %d", *q);

    free(p);

    return 0;
}