#include<stdio.h>
#define square(x) ((x)*(x))
int main()
{
    int n;
    printf("enter n: ");
    scanf("%d", &n);
    printf("square = %d", square(n));
    return 0;
}