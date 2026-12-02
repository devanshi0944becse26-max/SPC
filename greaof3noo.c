#include <stdio.h>
int main()
{
    int a , b , c , greatest ;
    printf("enter three numbers: ");
    scanf("%d%d%d", &a , &b , &c );
    greatest = a > b  ? ( b > c ? b:c ) : ( a > c ? a:c);
    printf("%d", greatest);
    return 0;

}