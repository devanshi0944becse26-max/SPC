#include<stdio.h>
int main()
{
    int liscence, age ;
    printf("enter age: ");
    scanf("%d", &age);
    printf("enter liscence test result: ");
    scanf("%d", &liscence);
    if (age>=18)
        if (liscence == 1)
            printf("person is eligible");   
    else
        printf("person is not eligible");
    return 0;

}