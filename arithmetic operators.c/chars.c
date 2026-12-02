#include<stdio.h>
int main()
{
    char ch;
    printf("enter your character: ");
    scanf("%c",&ch);
    if(ch>='A' && ch<='Z')
    {
        printf("uppercase letters ");

    }
    else if(ch>='a' && ch<='z' )
    {
        printf("lowercase letters");
    }
     else if(ch>='0' && ch<='9')
    {
        printf("digits");
    }
    else
    {
        printf("special character");
    }
    return 0;

}
