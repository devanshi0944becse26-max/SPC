#include<stdio.h>
int main()
{
    int m1 , m2 , m3 , attendance , avg;
    char name[100];
    printf("enter m1 , m2 , m3 , attendance: ");
    scanf("%d%d%d%d", &m1 , &m2 , &m3 , &attendance);
    printf("enter name: ");
    scanf("%s", &name);
    avg = (m1 + m2 + m3)/3 ;
    char*status = (avg >= 75 && attendance >= 75) ? "excellent" : (avg >= 60 && attendance >= 75) ? "good" : ( avg >= 40 && attendance >= 75) ? "pass" : "need improvement";
    printf("name: %s\n" , name);
    printf("avg: %d\n" , avg);
    printf("status: %s\n" , status);
    return 0;

}