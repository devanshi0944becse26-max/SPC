#include<stdio.h>
int main()
{
   int i=1;
   abc:
   printf("%d\n",i);
   i++;
   if(i<=5)
   {
    goto abc;
   }
   return 0;


}