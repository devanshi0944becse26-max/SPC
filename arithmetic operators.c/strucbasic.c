#include<stdio.h>
typedef struct{
    int roll;
    char name[20];
    float marks;
}student;
void display(student s);
void display(student s);
{
    printf("roll number = %d\n", s.roll);
    printf("name = %s\n", s.name);
    printf("marks = %.2f\n", s.marks);
}