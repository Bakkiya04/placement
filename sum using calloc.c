#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *p, n, i, sum = 0;

    printf("Enter the number: ");
    scanf("%d", &n);

    p = (int *)calloc(n, sizeof(int));

    for(i = 0; i < n; i++)
    {
        scanf("%d", &p[i]);
        sum = sum + p[i];
    }

    printf("Sum = %d", sum);

    free(p);

    return 0;
}