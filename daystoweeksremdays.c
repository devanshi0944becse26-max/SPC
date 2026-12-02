#include<stdio.h>
int main()
{
    int total_days , weeks , days;
    printf("enter total_days: ");
    scanf("%d" , &total_days);
    weeks = total_days / 7;
    days = total_days % 7;
    printf("weeks = %d\n" , weeks);
    printf("days = %d\n" , days);
    return 0;
}