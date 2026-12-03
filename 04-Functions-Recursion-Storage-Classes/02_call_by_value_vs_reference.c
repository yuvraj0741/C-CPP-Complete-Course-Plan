/*
 * Concept: Call by Value vs Call by Reference (using Pointers)
 */
#include <stdio.h>

// Receives copies of a and b; caller's variables are unchanged
void swapByValue(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    printf("Inside swapByValue    : a = %d, b = %d\n", a, b);
}

// Receives memory addresses; modifies caller's variables directly
void swapByReference(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void) {
    int x = 10, y = 25;

    printf("Original values       : x = %d, y = %d\n", x, y);
    swapByValue(x, y);
    printf("After swapByValue     : x = %d, y = %d (unchanged)\n", x, y);

    swapByReference(&x, &y);
    printf("After swapByReference : x = %d, y = %d (swapped)\n", x, y);
    return 0;
}
