#include<stdio.h>
#include<ctype.h>
int main()
{
    char ch;
    printf("enter a character: ");
    scanf("%c", &ch);
    if (isalpha((unsigned char)ch))
        printf("alphabet\n");

    if (isdigit((unsigned char)ch))
        printf("digit\n");

    if (islower((unsigned char)ch))
        printf("lowercase\n");

    if(isupper((unsigned char)ch))
        printf("uppercase\n");
    return 0;



}
