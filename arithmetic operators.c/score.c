#include <stdio.h>
int main()
{
    int score;
    printf("Enter your score: ");
    scanf("%d", &score);
    
    if (score > 100) 
    {
        printf("Invalid");
    }
    else if (score < 0)
    {
        printf("Invalid");
    }
    else if (score >= 75)
    {
        printf("Grade A");
    }
    else if (score >= 50)
    {
        printf("Grade B");
    }
    else if (score >= 35)
    {
        printf("Grade C");
    }
    else
    {
        printf("Grade D");
    }

    return 0;
}