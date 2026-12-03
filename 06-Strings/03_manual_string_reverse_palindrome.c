/*
 * Concept: Manual String Manipulation (Length, Reverse, and Palindrome Check)
 * Implemented without calling <string.h> functions.
 */
#include <stdio.h>

int main(void) {
    char str[100], rev[100];
    int len = 0;

    printf("Enter a word (no spaces): ");
    if (scanf("%99s", str) != 1) {
        return 1;
    }

    while (str[len] != '\0') {
        len++;
    }

    for (int i = 0; i < len; i++) {
        rev[i] = str[len - 1 - i];
    }
    rev[len] = '\0';

    int isPalindrome = 1;
    for (int i = 0; i < len / 2; i++) {
        if (str[i] != str[len - 1 - i]) {
            isPalindrome = 0;
            break;
        }
    }

    printf("Length   : %d\n", len);
    printf("Reversed : %s\n", rev);
    printf("Status   : %s\n", isPalindrome ? "Palindrome" : "Not a Palindrome");
    return 0;
}
