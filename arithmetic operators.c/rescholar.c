#include<stdio.h>
int main()
{
    int marks , attendace;
    printf("enter marks: ");
    scanf("%d", &marks); 
    printf("enter attendance: ");
    scanf("%d", &attendace);
    printf("%s\n"
    (marks >=80 && attendance >=85) ? ("will get scholarship"): ("will not get scholarship"));
    return 0;

}