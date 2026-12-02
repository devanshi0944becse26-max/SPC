#include<stdio.h>
int main()
{
    int year;
    printf("enter year: ");
    scanf("%d", &year);
    (year % 4 == 0 && 100 != 0) || (year % 400 == 0) ? printf("leap year") : printf("not a leap year");
    return 0;

}