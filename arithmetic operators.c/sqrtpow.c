#include<stdio.h>
#include<math.h>
int main()
{
    double n;
    printf("enter a number: ");
    scanf("%lf", &n);
    if(n < 0)
    {
        printf("square root requires a non-negative number.");
        return 0;
    }
    printf("square root = %.2f\n" , sqrt(n));
    printf("square = %.2f\n", pow(n,2));
    return 0;
}