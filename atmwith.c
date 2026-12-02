#include<stdio.h>
int main()
{
    int balance , amount ;
     printf("enter balance: ");
     scanf("%d", &balance);
     printf("enter amount: ");
     scanf("%d", &amount);
     (balance > 0 && balance >= amount && amount % 100 == 0 ) ? printf("transaction successful") : printf("transaction failed");
     return 0;
}