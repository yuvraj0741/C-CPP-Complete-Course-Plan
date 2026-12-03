/*
 * Concept: 2D Array Matrix Addition and Matrix Transpose
 */
#include <stdio.h>

int main(void) {
    int r, c;
    int A[10][10], B[10][10], Sum[10][10], Transpose[10][10];

    printf("Enter rows and columns (1-10): ");
    if (scanf("%d %d", &r, &c) != 2 || r < 1 || r > 10 || c < 1 || c > 10) {
        printf("Invalid dimensions.\n");
        return 1;
    }

    printf("Enter elements of Matrix A (%dx%d):\n", r, c);
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    printf("Enter elements of Matrix B (%dx%d):\n", r, c);
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &B[i][j]);
            Sum[i][j] = A[i][j] + B[i][j];
            Transpose[j][i] = Sum[i][j];
        }
    }

    printf("\nMatrix Sum (A + B):\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            printf("%4d", Sum[i][j]);
        }
        printf("\n");
    }

    printf("\nTranspose of Sum (%dx%d):\n", c, r);
    for (int i = 0; i < c; i++) {
        for (int j = 0; j < r; j++) {
            printf("%4d", Transpose[i][j]);
        }
        printf("\n");
    }
    return 0;
}
