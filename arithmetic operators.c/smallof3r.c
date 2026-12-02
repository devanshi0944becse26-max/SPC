#include<stdio.h>
int main()
{
    int a , b ,c, smallest;
    printf("enter three numbers: ");
    scanf("%d%d%d", &a , &b , &c);
    smallest = (a < c)? ((a < b) ? a : b) : ((b < c) ? b : c);
    printf("%d\n" , smallest);
    return 0;
}