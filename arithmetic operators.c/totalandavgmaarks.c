#include<stdio.h>
int main()
{
    float sub1,sub2,sub3,sum,average;
    printf("enter marks of first subject:");
    scanf("%f", &sub1);
    printf("enter marks of second subject:");
    scanf("%f", &sub2);
    printf("enter marks of third subject:");
    scanf("%f", &sub3);
    sum=sub1+sub2+sub3;
    printf("the total marks are %.2f/300\n",sum);
    average=sum/3;
    printf("the average marks are %.2f",average);
    return 0;
}