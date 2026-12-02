#include<stdio.h>
#include<ctype.h>
int main()
{
    char ch;
    printf("enter ch: ");
    scanf("%c", &ch);
    printf("alphabet: %s\n", isalpha(ch) ? "yes" : "no");
    printf("digit: %s\n", isdigit(ch) ? "yes" : "no");
    printf("alphanumeric: %s\n", isalnum(ch) ? "yes" : "no");
    printf("lowercase: %s\n", islower(ch) ? "yes" : "no");
    printf("uppercase: %s\n", isupper(ch) ? "yes" : "no");
    printf("space: %s\n", isspace(ch) ? "yes" : "no");
    printf("punctuation: %s\n", ispunct(ch) ? "yes" : "no");
    printf("hexadecimal: %s\n", isxdigit(ch) ? "yes" : "no");
    printf("control: %s\n", iscntrl(ch) ? "yes" : "no");
    printf("printable: %s\n", isprint(ch) ? "yes" : "no");
    printf("upper: %c\n", toupper(ch));
    printf("lower: %c\n", tolower(ch));
    return 0;

}