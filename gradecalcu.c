#include<stdio.h>
int main()
{
    int marks , grade;
    printf("enter marks: ");
    scanf("%d" , &marks);
    char * grade = (marks >= 90) ? 'A' : (marks >= 75) ? 'B' : (marks >= 50) ? 'C' : 'F';
    printf("grade = %c\n" , grade);
    return 0;
}