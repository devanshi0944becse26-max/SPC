#include<stdio.h>
int main()
{
    int m1 , m2 , m3 , attendance , average;
    printf("enter m1 , m2 , m3 , attendance: ");
    scanf("%d%d%d%d" , &m1 , &m2 , &m3 , &attendance);
    average = (m1 + m2 + m3)/ 3;
    (attendance >= 80  && average >= 85 && m1 >= 75 && m2 >= 75 && m3 >= 75) ? printf("20000") : printf("0");
    return 0;
}