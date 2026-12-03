/*
 * Concept: Finding Duplicate Elements and Their Frequencies in an Array
 */
#include <stdio.h>

int main(void) {
    int n, arr[100], visited[100] = {0};
    int found = 0;

    printf("Enter number of elements (1-100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("Invalid size.\n");
        return 1;
    }

    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Duplicate elements:\n");
    for (int i = 0; i < n; i++) {
        if (visited[i]) {
            continue;
        }
        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                visited[j] = 1;
                count++;
            }
        }
        if (count > 1) {
            printf("Value %d appears %d times\n", arr[i], count);
            found = 1;
        }
    }

    if (!found) {
        printf("No duplicates found.\n");
    }
    return 0;
}
