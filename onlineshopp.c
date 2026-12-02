#include<stdio.h>
int main()
{
    float purchase_amount , final_price;
    printf("enter purchase_amount: ");
    scanf("%f", &purchase_amount);
    final_price = (purchase_amount >= 5000) ? purchase_amount * 0.80 : (purchase_amount >= 2000) ? purchase_amount * 0.90 : purchase_amount;
    printf("final price after discount = %.2f" , final_price);
    return 0;
}