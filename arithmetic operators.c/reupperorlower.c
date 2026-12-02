#include<stdio.h>
int main()
{
    char ch;
    printf("enter an alphabet: ");
    scanf("%c", &ch);
    (ch >= 'A' && ch <= 'Z') ? printf("uppercase alphabet"): printf("lowercase alphabet");
    return 0;
}