#include<stdio.h>
int main()
{
    int a;
    float b;
    printf("enter integer and then a float");
    //taking multiple  inputs
    scanf("%d %f", &a, &b);

    b=(float)a;

    printf("float:%.2f\n",b);

    return 0;

}