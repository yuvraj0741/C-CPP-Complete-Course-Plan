/*
 * Concept: Nested if-else and Ternary (Conditional) Operator
 * Finds the maximum of three numbers using both approaches.
 */
#include <stdio.h>

int main(void) {
    int a, b, c;

    printf("Enter three integers: ");
    if (scanf("%d %d %d", &a, &b, &c) != 3) {
        printf("Invalid input.\n");
        return 1;
    }

    // Approach 1: Nested if-else
    int maxNested;
    if (a >= b) {
        if (a >= c) {
            maxNested = a;
        } else {
            maxNested = c;
        }
    } else {
        if (b >= c) {
            maxNested = b;
        } else {
            maxNested = c;
        }
    }

    // Approach 2: Nested ternary operator (condition ? true_val : false_val)
    int maxTernary = (a >= b) ? ((a >= c) ? a : c) : ((b >= c) ? b : c);

    printf("Maximum using nested if-else : %d\n", maxNested);
    printf("Maximum using ternary operator: %d\n", maxTernary);
    return 0;
}
