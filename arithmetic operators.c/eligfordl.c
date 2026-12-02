#include<stdio.h>
int main()
{
    int age,test;
    printf("enter age:");
    scanf("%d", &age);

    printf("test given (1 for yes , 0 for no):");
    scanf("%d", &test);
    printf("%s\n",
    (age>=18 && test==1)? "eligible" :"not eligible");
    return 0;
}