#include<stdio.h>
int main()
{
    int  roll_no , marks;
    char name[50];
    printf("enter name: ");
    scanf("%49s", name);

    printf("enter roll_no: ");
    scanf("%d" , &roll_no);

    printf("enter marks: ");
    scanf("%d" , &marks); 

    printf("\nstudent details\n");
    printf("name: %s\n", name);
    printf("roll_no: %d\n" , roll_no);
    printf("marks: %d\n", marks);
    return 0;
}