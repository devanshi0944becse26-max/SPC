
#include <stdio.h>

int main()
{
    int n, i;
    int arr[100], even[100], odd[100];
    int e = 0, o = 0;

    // Input number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // Input array elements
    printf("Enter %d elements:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Separate odd and even numbers
    for(i = 0; i < n; i++)
    {
        if(arr[i] % 2 == 0)
        {
            even[e] = arr[i];
            e++;
        }
        else
        {
            odd[o] = arr[i];
            o++;
        }
    }

    // Display even numbers
    printf("Even elements are:\n");

    for(i = 0; i < e; i++)
    {
        printf("%d ", even[i]);
    }

    // Display odd numbers
    printf("\nOdd elements are:\n");

    for(i = 0; i < o; i++)
    {
        printf("%d ", odd[i]);
    }

    return 0;
}
