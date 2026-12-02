#include<stdio.h>
int main()
{
    int num;
    printf("enter a num: ");
    scanf("%d", &num);
    printf("%s\n", num >= 40 ? "pass": "fail");
    return 0;
}