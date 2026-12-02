
#include <stdio.h>

int main()
{
    int n, i;
    int arr1[100], arr2[100];

    // Read number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // Read first array elements
    printf("Enter %d elements:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr1[i]);
    }

    // Copy elements into second array
    for(i = 0; i < n; i++)
    {
        arr2[i] = arr1[i];
    }

    // Display original array
    printf("Elements of first array:\n");

    for(i = 0; i < n; i++)
    {
        printf("%d ", arr1[i]);
    }

    // Display copied array
    printf("\nElements of second array:\n");

    for(i = 0; i < n; i++)
    {
        printf("%d ", arr2[i]);
    }

    return 0;
}
