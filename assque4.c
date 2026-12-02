
#include <stdio.h>

int main()
{
    int n, i, j, count;
    int arr[100];

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);

    for(i = 0; i < n; i++)
    {
        printf("Element - %d: ", i);
        scanf("%d", &arr[i]);
    }

    printf("The unique elements found in the array are:\n");

    for(i = 0; i < n; i++)
    {
        count = 0;

        for(j = 0; j < n; j++)
        {
            if(arr[i] == arr[j])
            {
                count++;
            }
        }

        if(count == 1)
        {
            printf("%d ", arr[i]);
        }
    }

    return 0;
}
