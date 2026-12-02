#include<stdio.h>
int main()
{
    char name[20];
    int m1 , m2 , m3 , attendance , average;
    char*status;
    printf("enter name: ");
    scanf("%s", name);
    printf("enter m1 , m2 , m3 , attendance: ");
    scanf("%d%d%d%d" , &m1 , &m2 , &m3 , &attendance);
    average = (m1 + m2 + m3)/3; 
    status = (average >= 75 && attendance >= 75)? "excellent":
    (average >= 60 && attendance >= 75 ) ? "good":
    (average >= 40 && attendance >= 75 ) ? "pass": "needs improvement";
    printf("%s\n" , name);
    printf("%d\n", average);
    printf("%s\n" , status);
    return 0;
}