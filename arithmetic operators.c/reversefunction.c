
#include <stdio.h>

int reverseNo(int n)
{
    int rev = 0, rem;

    while (n != 0)
    {
        rem = n % 10;
        rev = rev * 10 + rem;
        n = n / 10;
    }

    return rev;
}

int main()
{
    int num, reverse;

    printf("Enter a number: ");
    scanf("%d", &num);

    reverse = reverseNo(num);

    printf("Reverse of the number = %d", reverse);

    return 0;
}
