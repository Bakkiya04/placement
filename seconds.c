#include <stdio.h>

int main()
{
    int s, h, m, sec;

    printf("Enter Seconds: ");
    scanf("%d", &s);

    h = s / 3600;
    m = (s % 3600) / 60;
    sec = s % 60;

    printf("Hours = %d\n", h);
    printf("Minutes = %d\n", m);
    printf("Seconds = %d", sec);

    return 0;
}