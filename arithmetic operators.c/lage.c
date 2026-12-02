#include<stdio.h>
int main()
{
    int a ,b, largest;
    printf("enter two numbers: ");
    scanf("%d%d", &a , &b);
    largest = ( a> b)? a : b;
    printf("largets numbe= %d", largest);

    return 0; 
}