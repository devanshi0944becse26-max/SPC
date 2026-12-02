#include<stdio.h>
int main()
{
    int a , b;
    printf("enter two numbers: ");
    scanf("%d%d", &a , &b); 
     int sum = a + b;
     float average = (a + b)/ 2.0;
    printf("sum = %d\n" , sum);
    printf("average = %f\n", average);
    return 0;
}