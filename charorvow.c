#include<stdio.h>
int main()
{
    char ch;
    printf("enter ch: ");
    scanf("%c" , &ch);
    (ch =='a' || ch =='e' || ch =='i' || ch =='o' || ch =='u' ||
         ch =='A' || ch =='E' || ch =='O' || ch=='I' || ch== 'U') ? printf("vowel") : printf("consonant");
    
    return 0;
}