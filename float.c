#include<stdio.h>
int main()
{
    int a,b;
    float result;
    printf("enter two numbers:\n");
    scanf("%d,&a,&b");
    result = (float)a/b;
    printf("result%.2f\n",result);
    return 0;
}