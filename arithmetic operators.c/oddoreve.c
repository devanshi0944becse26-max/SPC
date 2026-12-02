#include<stdio.h>
int main()
{
    int num;
    printf("enter a num: ");
    scanf("%d", &num);
    if(num%2==0);
    {printf("%d, integer is even", num);}
    else{printf("%d, integer is odd", num);}
    return 0;
    
}