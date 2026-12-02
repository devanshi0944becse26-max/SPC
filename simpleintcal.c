#include<stdio.h>
int main()
{
    int time;
    float principal , rate , SI;
    printf("enter principal: ");
    scanf("%f", &principal);
    printf("enter rate: ");
    scanf("%f", &rate);
    printf("enter time: ");
    scanf("%d", &time);
    SI = principal*rate*time/100;
    printf("%f", SI);
    return 0;
}