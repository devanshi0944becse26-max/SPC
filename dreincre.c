#include<stdio.h>
int main()
{
    int x;
    printf("enter x: ");
    scanf("%d" , &x);
    printf("%d\n" , x++);
    printf("%d\n" , x);

    printf("%d\n", ++x);
    return 0;
}