#include<stdio.h>
#include<math.h>
int main()
{
    int a , b , c , d , e ;
    printf("enter a , b , c, d: ");
    scanf("%d%d%d%d%d" , &a , &b , &c , &d);
    e = a*1000 + b*100 + c*10 + d;
    printf("%d", e);
    return 0;
}