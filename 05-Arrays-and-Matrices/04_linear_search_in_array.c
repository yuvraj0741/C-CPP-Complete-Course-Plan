#include <stdio.h>

int main()
{
    int key, n, i;

    // Enter size of array
    scanf("%d", &n);

    int arr[n];

    // Enter array elements
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Enter element to search
    scanf("%d", &key);

    int search = 0, index;

    // Search the element
    for (i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            search = 1;
            index = i;
            break;
        }
    }

    if (search)
    {
        printf("Element found at index: %d", index);
    }
    else
    {
        printf("Element not found");
    }

    return 0;
}