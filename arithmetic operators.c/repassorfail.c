#include<stdio.h>
int main()
{
    int num;
    printf("enter num: ");
    scanf("%d", &num);
    num >= 40 ? printf("student is pass"): printf("student is fail");
    return 0;
}