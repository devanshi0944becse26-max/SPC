#include<stdio.h>
int main()
{
    int clothes, shoes,makeup, total;
    printf("expense of clothes: ");
    scanf("%d", &clothes);
    printf("expense of shoes: ");
    scanf("%d", &shoes);
    printf("expense of makeup: ");
    scanf("%d", &makeup);

    total = clothes + shoes + makeup;
    printf("total : %d", total);
    
    return 0;

}