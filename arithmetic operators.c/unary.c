#include<stdio.h>
int main()
{
    int num;
    printf("enter a number: ");
    scanf("%d", &num);
    printf("positive value = +%d\n", +num);
    printf("negative value = -%d\n", -num);
    return 0;
}