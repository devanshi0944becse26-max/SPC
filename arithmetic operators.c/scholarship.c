#include<stdio.h>
int main()
{
    int marks;
    float attendance;
    printf("enter marks: ");
    scanf("%d", &marks);
    printf("enter attendance: ");
    scanf("%f", &attendance);
    
    if (marks >=80 && attendance >=85)
    {
         printf("student will get scholarship");
    }
    else
    {
         printf("student will not get scholarship");
    }
return 0;
    
}