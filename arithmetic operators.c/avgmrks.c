#include<stdio.h>
int main()
{
    int a,b,c;
    printf(" enter a  number a: ");
    scanf("%d", &a);
    printf("enter a number b: ");
    scanf("%d", &b);
    printf("enter a number c: ");
    scanf("%d", &c);
    printf("total= %d", a+b+c);
    printf("avg= %d", (a+b+c)/3 );
    return 0;
}