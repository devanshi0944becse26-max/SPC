#include<stdio.h>
int main()
{
    int math ,sci, sst, total;
    float percentage;
    printf("enter marks of math: ");
    scanf("%d", &math);
    printf("enter marks of sci: ");
    scanf("%d", &sci);
    printf("enter marks of sst: ");
    scanf("%d", &sst);
    total= math + sci + sst;
    printf("total: %d\n", total);
    percentage = (total / 300)* 100;
    printf("percentage= %.2f\n", percentage);
    // (math>=40 && sci>=40 && sst>=40 && percentage >= 50) ? printf("%d is passed"):printf("%d is fail");
    return 0;
}