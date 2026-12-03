/*
 * Concept: Pointer Arithmetic and Array Traversal via Pointers
 */
#include <stdio.h>

int main(void) {
    int arr[] = {10, 20, 30, 40, 50};
    int n = (int)(sizeof(arr) / sizeof(arr[0]));
    int *ptr = arr;  // Points to arr[0]

    printf("Traversing array using pointer arithmetic:\n");
    for (int i = 0; i < n; i++) {
        printf("Element %d: value = %d, address = %p\n",
               i, *(ptr + i), (void *)(ptr + i));
    }

    // Incrementing pointer directly
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += *ptr;
        ptr++;
    }
    printf("Sum of array elements = %d\n", sum);
    return 0;
}
