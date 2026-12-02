#include<stdio.h>
int main()
{
    int x;
    printf("enter x: ");
    scanf("%d" , &x);
    int postIncrement = x++ ;
    int preIncrement = ++x ;
    printf("%d\n%d\n" , postIncrement , preIncrement);
    return 0;

}