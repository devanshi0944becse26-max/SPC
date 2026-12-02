#include <stdio.h>
int main()
{
 int a;
 printf("Enter a number:");
 scanf("%d", &a);

 if (a>0)
{ printf("%d is positive.\n",a);}
else 
{printf("%d is not positive.\n",a);}

return 0;
 }