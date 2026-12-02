#include<stdio.h>
#include<math.h>
int main()
{
    int digit1 , digit2 , digit3 , digit4, decimal;

    printf("enter binary digits: ");
    scanf("%d%d%d%d", &digit1 , &digit2 , &digit3 , &digit4);
    decimal = digit1*pow(2,3) + digit2*pow(2,2) + digit3*pow(2,1) + digit4*pow(2,0);
    printf("%d",decimal);
    return 0;
}