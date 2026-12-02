#include<stdio.h>
int main()
{
    int age;
    printf("enter an age:");
    scanf("%d", &age);
    (age>=18)?printf("person is eligible to vote"):printf("person is not eligible to vote");
    return 0;
}