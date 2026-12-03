/*
 * Concept: Passing Pointers to Functions & Returning Multiple Results
 */
#include <stdio.h>

void findMinMax(const int *arr, int n, int *minOut, int *maxOut) {
    *minOut = arr[0];
    *maxOut = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] < *minOut) {
            *minOut = arr[i];
        }
        if (arr[i] > *maxOut) {
            *maxOut = arr[i];
        }
    }
}

int main(void) {
    int data[] = {42, 17, 89, 5, 63, 28};
    int n = (int)(sizeof(data) / sizeof(data[0]));
    int minVal, maxVal;

    findMinMax(data, n, &minVal, &maxVal);
    printf("Minimum = %d\n", minVal);
    printf("Maximum = %d\n", maxVal);
    return 0;
}
