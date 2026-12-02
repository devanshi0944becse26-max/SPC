#include <stdio.h>
int main()
{
  int a,b;
  // Input two integers
  printf("Enter two integer:");
  scanf("%d %d",&a,&b);

     if (a>b)
  { printf("%d is greater than %d .\n",a,b);}
   else if (a<b)
  {printf("%d is less than %d .\n",a,b);}
   else 
   {printf("Both integers are equal\n");}
   return 0;

}