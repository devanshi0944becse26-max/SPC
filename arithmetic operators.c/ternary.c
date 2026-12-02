#include<stdio.h>
int main()
{
    int a,b,c;
    int max,min,median;

    printf("enter three numbers: ");
    scanf("%d %d %d",&a,&b,&c);
    //Maximum
    max = (a>b)?((a>c)?a:c);
    ((b>c)?b:((a>c)?c:a));
    ((a>c)?a:((b>c)?c:b));

    printf("maximum=%d\n",max);
    printf("minimum=%d\n",min);
    printf("median=%d\n",median);
    return 0;
}