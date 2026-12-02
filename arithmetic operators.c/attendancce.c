#include <stdio.h>
int main()
{
    int marks,attendance;
    printf(" Enter marks:");
    scanf("%d", &marks);

    printf("Enter attendance:");
    scanf("%d", &attendance);

    if (marks>=40 && attendance>=75)
    {printf("Student passed\n");}
    else
   {printf("Student failed\n");}

   return 0;

}