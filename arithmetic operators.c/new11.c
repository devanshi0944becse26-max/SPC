#include<stdio.h>
int main()
{
    int a,b;
    printf("enter two integers: ");
    scanf("%d %d" , &a, &b);
    if (a > b)
    printf("%d is larger",a);
    else if (a < b)
    printf("%d is larger",b);
    return 0;

}