#include<stdio.h>
int main()
{
    float base,height,area;

    //Take input
    printf("enter the base of triangle:");
    scanf("%f",&base);

    printf("enter the height of triangle:");
    scanf("%f",&height);

    //calculate area
    area =0.5*base*height;

    //display result
    printf("\narea of triangle=%.2f\n",area);

    return 0;
}
