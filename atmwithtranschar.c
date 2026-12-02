#include<stdio.h>
int main()
{
    int withdrawal_amount , transaction_charge , account_balance , valid , remaining;
    printf("enter withdrawal_amount , account_balance: ");
    scanf("%d%d" , &withdrawal_amount , &account_balance);
    transaction_charge =(withdrawal_amount % 100 == 0) ? 10 : 20;
    valid = (withdrawal_amount % 100 == 0) && 
    (account_balance >= withdrawal_amount + transaction_charge + 1000);
    remaining = valid ? account_balance - withdrawal_amount - transaction_charge : -1;
    printf("%d" , remaining);

    return 0;
}