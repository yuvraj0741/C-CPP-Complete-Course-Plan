#include <stdio.h>

int main() {
    int rows, clm;

    printf("Rows: ");
    scanf("%d", &rows);

    printf("Columns: ");
    scanf("%d", &clm);

    int mat[rows][clm];
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < clm; j++) {
            scanf("%d", &mat[i][j]);
        }
    }
    printf("Matrix:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < clm; j++) {
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }

    return 0;
}