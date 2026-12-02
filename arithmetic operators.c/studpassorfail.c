#include<stdio.h>
int main()
{
    int marks;
    printf("enter marks: ");
    scanf("%d",& marks);
    printf("%s\n",marks>=40?"pass"  :"fail");
    return 0;
}
