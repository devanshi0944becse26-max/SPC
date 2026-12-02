#include<stdio.h>
int main()
{
    int month;
    printf("enter a month{1-12}:");
    scanf("%d", &month);

    switch (month)
    {
        case 1:case 3:case 5:case 7: case 8: case 10: case 12:
        printf("number of days in a month %d:30\n",month );
        break;
        case 2:
        printf("number of days in a month %d:30\n", month);
        break;

        default:
        printf("invalid month number. please enter an valid between 1-12\n");
        return 0;
    }
}