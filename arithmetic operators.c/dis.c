#include<stdio.h>
int main()
{
    int shopping_amount , premium_member;
    printf("enter shopping_amount: ");
    scanf("%d", &shopping_amount);
    printf("enter premium_member( 1 for premium_member , 0 for other): ");
    scanf("%d", &premium_member);
    printf("%s\n",
    (shopping_amount >= 5000 && premium_member >= 1) ? "discount":"no discount");
    return 0;
}
