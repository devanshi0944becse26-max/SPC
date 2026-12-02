#include<stdio.h>
int main()
{
    int n;
    printf("enter a number:");
    scanf("%d", &n);
    if (n < 100)
    printf("%d is less than 100");
    else
    printf("%d is greater than 100");
    return 0;
}