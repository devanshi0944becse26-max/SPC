#include<stdio.h>
#include<ctype.h>
int main()
{
    char ch;
    printf("enter ch: ");
    scanf("%c", &ch);
    printf("alphabet:%s\n", isalpha(ch)?"yes": "no");
    printf("digit:%s\n", isdigit(ch)?"yes": "no");
    printf("alphanumeric:%s\n", isalphanumeric(ch)?"yes": "no");
    printf("lowercase:%s\n", islowercase(ch)?"yes": "no");
    printf("uppercase:%s\n", isuppercase(ch)?"yes": "no");
    printf("space:%s\n", isspace(ch)?"yes": "no");
    printf("punctuation:%s\n", ispunctuation(ch)?"yes": "no");
    printf("hexadecimal:%s\n", ishexadecimal(ch)?"yes": "no");
    printf("control:%s\n", iscontrol(ch)?"yes": "no");
    printf("printable:%s\n", isprintable(ch)?"yes": "no");
    printf("upper:%s\n", isupper(ch)?"yes": "no");
    printf("lower:%s\n", islower(ch)?"yes": "no");
    return 0;
    
}