#include<stdio.h>
int main()
{
    float p,n,t,SI;
    printf("enter three numbers:");
    scanf("%f %f %f",&p,&n,&t);
    SI=(p*n*t)/100;
    printf("simple interest=%.2f\n",SI);
    return 0;

}