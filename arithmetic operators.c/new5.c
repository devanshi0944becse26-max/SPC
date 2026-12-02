#include<stdio.h>
int main()
{
    float p,r,t,SI;
    printf("enter three numbers:");
    scanf("%f %f %f",&p,&r,&t);
    SI=(p*r*t)/100;

    printf("simple interest=%.2f\n",SI);
    return 0;
}