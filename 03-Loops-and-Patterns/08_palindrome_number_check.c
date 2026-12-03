/*
 * Concept: Palindrome Number Check using while Loop
 * A number is a palindrome if it reads the same forwards and backwards (e.g., 121).
 */
#include <stdio.h>

int main(void) {
    int num, original, reversed = 0;

    printf("Enter an integer: ");
    if (scanf("%d", &num) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    if (num < 0) {
        printf("%d is NOT a palindrome (negative sign).\n", num);
        return 0;
    }

    original = num;
    while (num > 0) {
        int digit = num % 10;
        reversed = reversed * 10 + digit;
        num /= 10;
    }

    if (original == reversed) {
        printf("%d is a Palindrome number.\n", original);
    } else {
        printf("%d is NOT a Palindrome number (reversed: %d).\n", original, reversed);
    }
    return 0;
}
