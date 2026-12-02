#include<stdio.h>
int main()
{
    float radius , area;
    //take input
    printf("enter the radius of circle:");
    scanf("%f",&radius);
    //calculate area
    area=3.14159*radius*radius;
    //display result
    printf("\narea of circle= %.2f\n",area);
    return 0;

}