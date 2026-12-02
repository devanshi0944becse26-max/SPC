// if user is >= 18 print they can vote else print user can't vote.

#include<stdio.h>
int main()
{
    int age;
    printf("enter your age");
    scanf("%d",&age);
    (age>=18)?( printf("user can vote")):printf("user cannot vote");
    return 0;
}