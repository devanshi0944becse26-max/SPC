#include<stdio.h>
int main()
{
    int marks, attendance;
    printf("enter marks: ");
    scanf("%d",&marks);
    printf("enter attendance: ");
    scanf("%d",&attendance);
    printf("%s\n",
     (marks>=80 && attendance>=85)?"scholarship" :"no scholarship");
     return 0;
}