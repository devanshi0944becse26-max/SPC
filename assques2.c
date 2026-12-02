
#include <stdio.h>

int main()
{
    int n, i, sum = 0;
    int arr[100];

    // Read number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // Read array elements
    printf("Enter %d elements:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Calculate sum of array elements
    for(i = 0; i < n; i++)
    {
        sum = sum + arr[i];
    }

    // Display the sum
    printf("Sum of all array elements = %d", sum);

    return 0;
}
