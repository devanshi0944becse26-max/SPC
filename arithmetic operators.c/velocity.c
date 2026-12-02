#include<stdio.h>
int main()
{
    float u,a,t,V;
    printf("enter initial velocity:");
    scanf("%f",&u);
    printf("enter acceleration:");
    scanf("%f",&a);
    printf("enter time:");
    scanf("%f",&t);
    V = u+a*t;
    printf("final velocity=%.2f",V);
    return 0;

}