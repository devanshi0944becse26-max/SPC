#include<stdio.h>
int main()
{
    int age;
    printf("enter age: ");
    scanf("%d", &age);
    (age>= 18) ? printf("person is eligible ") : printf("person is not eligible");
    return 0;
}