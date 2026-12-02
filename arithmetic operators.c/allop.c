#include<stdio.h>
int main()
{
    int a, b;
    printf("enter a number a : ");
    scanf("%d", &a );
    printf("enter  a number b : ");
    scanf("%d", &b);
    printf("%d + %d= %d\n", a, b, a+b);
    
    printf("%d - %d= %d\n", a, b, a-b);

    printf("%d *%d= %d\n", a , b, a*b);

    printf("%d/%d= %d\n", a , b, a/b);
    return 0;
}