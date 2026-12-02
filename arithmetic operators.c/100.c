#include <stdio.h>
int main()
{
    int a;
    printf("Enter a number:");
    scanf("%d",&a);

    if (a<100)
    {printf("%d is less than 100.\n",a);}
    else 
    {printf("%d is not less than 100.\n",a);}

    return 0;
}