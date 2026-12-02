#include<stdio.h>
int main()
{
    int a , b , c;
    int maximum , minimum , median;
    printf("enter three numbers: ");
    scanf("%d%d%d", &a , &b , &c);
    maximum = (a > b)?((a > c) ? a : c):((b > c)? b : c);
    minimum = (a < b)?((a < c) ? a : c):((b < c)? b: c);
    median= a + b + c - maximum - minimum;
    printf("max is: %d", maximum);
    printf("min is: %d", minimum);
    printf("median= %d\n", median);
    return 0;
}