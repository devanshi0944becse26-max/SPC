#include<stdio.h>
typedef struct student
{
    int roll;
    char name[20];
}student;
int main()
{
    student s1 = (101,"rahul");
    printf("roll = %d\n", s1.roll);
    printf("name = %s\n", s1.name);
    return 0;
}
#include<stdio.h>
int main()
{
    unsigned long int salary = 50000;
    printf("%lu", salary);
    return 0;
}
#include<stdio.h>
typedef unsigned long int ULI;
int main()
{
    ULI salary = 50000;
}