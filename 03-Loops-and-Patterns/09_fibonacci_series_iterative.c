/*
 * Concept: Iterative Fibonacci Series using for Loop
 * Sequence: 0, 1, 1, 2, 3, 5, 8, ...
 */
#include <stdio.h>

int main(void) {
    int n;
    long first = 0, second = 1;

    printf("Enter number of terms: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Please enter a positive integer.\n");
        return 1;
    }

    printf("Fibonacci Series (%d terms): ", n);
    for (int i = 1; i <= n; i++) {
        printf("%ld", first);
        if (i < n) {
            printf(", ");
        }
        long next = first + second;
        first = second;
        second = next;
    }
    printf("\n");
    return 0;
}
