#include<stdio.h>
int main()
{
    int a , b , greatest;
    printf("enter two numbers: ");
    scanf("%d%d", &a , &b);
    greatest = ( a > b) ? a : b ;
    printf("greatest= %d\n" , greatest);
    return 0;

}