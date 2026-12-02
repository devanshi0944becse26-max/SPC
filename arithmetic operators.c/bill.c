#include <stdio.h>

int main()
{
    int units;
    float bill;

    printf("Enter units consumed: ");
    scanf("%d", &units);

    if (units <= 100)
    {
        bill = units * 2;
    }
    else if (units <= 300)
    {
        bill = (100 * 2) + (units - 100) * 3;
    }
    else if (units <= 600)
    {
        bill = (100 * 2) + (200 * 3) + (units - 300) * 5;
    }
    else
    {
        bill = (100 * 2) + (200 * 3) + (300 * 5) + (units - 600) * 8;
    }

    printf("Electricity Bill = Rs. %.2f", bill);

    return 0;
}