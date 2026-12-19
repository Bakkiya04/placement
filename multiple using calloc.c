#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, i, mul = 1;
    int *p;

    printf("Enter the number: ");
    scanf("%d", &n);

    p = (int *)calloc(n, sizeof(int));

    if (p == NULL)
    {
        printf("Memory not allocated");
        return 1;
    }

    printf("Enter %d numbers:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &p[i]);
        mul = mul * p[i];
    }

    printf("Multiple = %d", mul);

    free(p);

    return 0;
}