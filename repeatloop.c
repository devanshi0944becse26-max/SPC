#include<stdio.h>
void main()
{
    int i,j;
    for(i=1; i<=5; i++) // no. of rows
    {
        for(j=1;j<=i;j++)
        {
            printf("%d", i);
        }
        printf("\n");
    }
}
