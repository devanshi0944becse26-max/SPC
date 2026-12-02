#include<stdio.h>
int main()
{
    int n;
    printf("enter n:");
    scanf("%d", &n);

    printf(n>0 ? "positive": (n<0 ? "negative": "zero"));
    return 0;
}