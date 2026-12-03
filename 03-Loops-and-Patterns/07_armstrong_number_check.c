/*
 * Concept: Armstrong (Narcissistic) Number Check using Loops
 * Example: 153 = 1^3 + 5^3 + 3^3 = 153
 */
#include <stdio.h>

int main(void) {
    int num, temp, digits = 0, sum = 0;

    printf("Enter a non-negative integer: ");
    if (scanf("%d", &num) != 1 || num < 0) {
        printf("Please enter a valid non-negative integer.\n");
        return 1;
    }

    if (num == 0) {
        digits = 1;
    } else {
        for (temp = num; temp != 0; temp /= 10) {
            digits++;
        }
    }

    for (temp = num; temp != 0; temp /= 10) {
        int digit = temp % 10;
        int power = 1;
        for (int i = 0; i < digits; i++) {
            power *= digit;
        }
        sum += power;
    }

    if (sum == num) {
        printf("%d is an Armstrong number.\n", num);
    } else {
        printf("%d is NOT an Armstrong number.\n", num);
    }
    return 0;
}
