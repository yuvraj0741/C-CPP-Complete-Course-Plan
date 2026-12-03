/*
 * Concept: Binary Search on a Sorted 1D Array (O(log n))
 */
#include <stdio.h>

int binarySearch(const int arr[], int n, int target) {
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == target) {
            return mid;
        } else if (arr[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return -1;
}

int main(void) {
    int arr[] = {10, 22, 35, 47, 58, 69, 81, 95};
    int n = (int)(sizeof(arr) / sizeof(arr[0]));
    int target;

    printf("Sorted array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\nEnter element to search: ");
    if (scanf("%d", &target) != 1) {
        return 1;
    }

    int idx = binarySearch(arr, n, target);
    if (idx != -1) {
        printf("Element %d found at index %d.\n", target, idx);
    } else {
        printf("Element %d not found in array.\n", target);
    }
    return 0;
}
