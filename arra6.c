#include <stdio.h>

int main()
{
    int sales[4][3] = {
        {100, 200, 150},
        {120, 180, 200},
        {150, 250, 100},
        {200, 150, 250}
    };

    int i, j, total, grandTotal = 0;

    for(i = 0; i < 4; i++)
    {
        total = 0;
        for(j = 0; j < 3; j++)
        {
            total += sales[i][j];
        }
        printf("Total sales by Girl %d = %d\n", i+1, total);
    }

    for(j = 0; j < 3; j++)
    {
        total = 0;
        for(i = 0; i < 4; i++)
        {
            total += sales[i][j];
        }
        printf("Total sales of Item %d = %d\n", j+1, total);
    }

    for(i = 0; i < 4; i++)
    {
        for(j = 0; j < 3; j++)
        {
            grandTotal += sales[i][j];
        }
    }

    printf("Grand Total of Sales = %d\n", grandTotal);

    return 0;
}