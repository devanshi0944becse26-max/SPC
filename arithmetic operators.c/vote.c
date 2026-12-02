#include <stdio.h>
int main()
{
    int age;
    printf("Enter age:");
    scanf("%d",&age);

    if (age>=18)
    {printf("Person eligible for vote\n");}
    else
    {printf("Person not eligible for vote\n");}
    
    return 0;
}