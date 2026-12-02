#include <stdio.h>
int main()
{
  int a=20;

  printf("Intial value= %d\n",a);

  a+=10;
  printf("After+=10: %d\n",a);

  a-=4;
  printf("After-=4: %d\n",a);

  a*=4;
  printf("After*=4: %d\n",a);

  a/=4;
  printf("After/=4: %d\n",a);

  return 0;
}