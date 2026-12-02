#include<stdio.h>
#define PI 3.14
int main()
{
    float r , area;
    printf("enter r: ");
    scanf("%f" , &r);
    area = PI*r*r;
    printf("area= %.2f", area);
    return 0;


}