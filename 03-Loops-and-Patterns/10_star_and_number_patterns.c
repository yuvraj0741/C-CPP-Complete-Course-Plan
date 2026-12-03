/*
 * Concept: Nested Loops for Star Pyramid and Number Triangle Patterns
 */
#include <stdio.h>

int main(void) {
    int rows = 5;

    // Pattern 1: Left-aligned star triangle
    printf("1. Left-aligned Star Triangle:\n");
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    // Pattern 2: Centered star pyramid
    printf("\n2. Centered Star Pyramid:\n");
    for (int i = 1; i <= rows; i++) {
        for (int s = 1; s <= rows - i; s++) {
            printf(" ");
        }
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    // Pattern 3: Floyd's number triangle
    printf("\n3. Floyd's Number Triangle:\n");
    int num = 1;
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) {
            printf("%-3d", num++);
        }
        printf("\n");
    }

    return 0;
}
