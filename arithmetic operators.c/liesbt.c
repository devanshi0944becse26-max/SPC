#include <stdio.h>
int main()
{
    int a;
    printf("Enter a  number:");
    scanf("%d",&a);

    if (a>= 1 && a<= 100)
    {printf("%d lies between 1 and 100.\n",a);}
    else 
    {printf("%d doesnot lies between 1 and 100.\n",a);}

    return 0;
 
}