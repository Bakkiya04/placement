#include <stdio.h>

int main()
{
    int type, units;
    float bill;

    printf("1. Domestic\n");
    printf("2. Commercial\n");

    printf("Enter connection type: ");
    scanf("%d", &type);

    printf("Enter units consumed: ");
    scanf("%d", &units);

    switch(type)
    {
        case 1:
            if(units <= 100)
                bill = units * 2;
            else
                bill = units * 4;
            break;

        case 2:
            if(units <= 1000)
                bill = units * 5;
            else
                bill = units * 8;
            break;

        default:
            printf("Invalid connection type");
            return 0;
    }

    printf("Electricity Bill = Rs. %.2f", bill);

    return 0;
}