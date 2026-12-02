#include<stdio.h>
#define SQUARE(x) ((x)*(x))
int main()
{
    int n;
    printf("enter n: ");
    scanf("%d", &n);
    printf("square =%d", SQUARE(n));
    return 0;
}