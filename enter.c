#include<stdio.h>
int main()
{
    //declare variables
    char name[50];
    int age;
    float marks1, marks2, marks3;
    float total, percentage;

    //take input from the the user
    printf("enter your name : ");
    scanf("%49s", name );
    
    printf("enter your age:");
    scanf("%d",&age);

    printf("enter your marks in subject 1 :");
    scanf("%f",& marks1);

     printf("enter your marks in subject 2 :");
    scanf("%f",& marks2);

     printf("enter your marks in subject 3: ");
    scanf("%f",& marks3);

    // calculate total and percentage
    total = marks1 + marks2 + marks3;
    percentage = total / 3;

    // display details 
    printf("\n========================\n");
    printf("     STUDENT DETAILS\n");
    printf("\n========================\n");

    printf("name           : %s\n", name );
    printf("age            : %d years\n",age);
    printf("subject 1      : %.2f marks\n", marks1);
    printf("subject 2      : %.2f marks\n", marks2);
    printf("subject 3      : %.2f marks\n", marks3);
    printf("----------------------------\n");
    printf("total marks    : %.2f /300\n",total);
    printf("percentage     : %.2f%%\n", percentage);
    printf("===============================\n");
    return 0;
}