/*
 * Concept: Dynamic Memory Allocation (malloc, calloc, realloc, free)
 */
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n = 3;

    // malloc allocates uninitialized memory
    int *mArr = (int *)malloc((size_t)n * sizeof(int));
    if (mArr == NULL) {
        printf("malloc failed.\n");
        return 1;
    }
    for (int i = 0; i < n; i++) {
        mArr[i] = (i + 1) * 10;
    }

    // calloc allocates zero-initialized memory
    int *cArr = (int *)calloc((size_t)n, sizeof(int));
    if (cArr == NULL) {
        free(mArr);
        printf("calloc failed.\n");
        return 1;
    }

    printf("calloc initial values: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", cArr[i]);
    }
    printf("\n");

    // realloc resizes existing block from 3 ints to 5 ints
    int newSize = 5;
    int *resized = (int *)realloc(mArr, (size_t)newSize * sizeof(int));
    if (resized == NULL) {
        free(mArr);
        free(cArr);
        printf("realloc failed.\n");
        return 1;
    }
    mArr = resized;
    mArr[3] = 40;
    mArr[4] = 50;

    printf("After realloc to 5 ints: ");
    for (int i = 0; i < newSize; i++) {
        printf("%d ", mArr[i]);
    }
    printf("\n");

    free(mArr);
    free(cArr);
    return 0;
}
