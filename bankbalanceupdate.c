#include<stdio.h>
int main()
{
    int balance;
    printf("enter balance: ");
    scanf("%d" , &balance);
    balance += 500;
    printf("after deposit = %d\n" , balance);
    balance -= 200 ;
    printf("after withdrawal = %d\n" , balance);
    return 0;
}