/*
 * Concept: User-Defined Functions (Declaration, Definition, and Call)
 */
#include <stdio.h>

// Function prototypes
int add(int a, int b);
int isPrime(int n);
void printBanner(void);

int main(void) {
    printBanner();

    int x = 12, y = 18;
    printf("Sum of %d and %d = %d\n", x, y, add(x, y));

    int num = 29;
    printf("%d is %s\n", num, isPrime(num) ? "Prime" : "Not Prime");
    return 0;
}

void printBanner(void) {
    printf("=== User-Defined Functions Demo ===\n");
}

int add(int a, int b) {
    return a + b;
}

int isPrime(int n) {
    if (n < 2) {
        return 0;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}
