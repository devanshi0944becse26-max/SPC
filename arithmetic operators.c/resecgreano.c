#include<stdio.h>
int main()
{
    int a , b , c , second;
    printf("enter three numbers: ");
    scanf("%d%d%d", &a , &b , &c);
    second = a > b ? (b > c ? b : c) : (a > c ? a : c);
    printf("%d" , second);
    return 0; 
}