/*
 * Concept: Recursion (Factorial, Fibonacci, and Euclidean GCD)
 */
#include <stdio.h>

unsigned long factorialRec(int n) {
    if (n <= 1) {
        return 1;  // Base case
    }
    return (unsigned long)n * factorialRec(n - 1);  // Recursive step
}

int fibonacciRec(int n) {
    if (n <= 1) {
        return n;  // Base cases: F(0)=0, F(1)=1
    }
    return fibonacciRec(n - 1) + fibonacciRec(n - 2);
}

int gcdRec(int a, int b) {
    if (b == 0) {
        return a;  // Base case
    }
    return gcdRec(b, a % b);
}

int main(void) {
    int n = 6;
    printf("Factorial of %d = %lu\n", n, factorialRec(n));

    printf("First 8 Fibonacci terms (recursive): ");
    for (int i = 0; i < 8; i++) {
        printf("%d ", fibonacciRec(i));
    }
    printf("\n");

    int a = 48, b = 18;
    printf("GCD(%d, %d) = %d\n", a, b, gcdRec(a, b));
    return 0;
}
