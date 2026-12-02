#include<stdio.h>
int main() 
{
    int a,b, temp;
    // Take input
    printf("enter first number: ");
    scanf("%d",&a);

    printf("enter second number: ");
    scanf("%d",&b);

    printf("\nBefore swapping:\n");
    printf("a=%d\n",a);
    printf("b=%d\n",b);

    //swap using third variable
    temp=a;
    a=b;
    b=temp;

      printf("\nafter swapping:\n");
    printf("a=%d\n",a);
    printf("b=%d\n",b);
    return 0;
}
