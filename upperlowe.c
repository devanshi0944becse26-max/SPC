#include<stdio.h>
int main()
{
    char ch;
    printf("enter ch: ");
    scanf("%c" , &ch);
    (ch >= 'a' && ch <= 'z') ? printf("lowercase alphabet") : printf("uppercase alphabet");
    return 0;
}