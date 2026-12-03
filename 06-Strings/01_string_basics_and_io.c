/*
 * Concept: Strings in C (Character Arrays, fgets, Null Terminator '\0')
 * Counts vowels, consonants, digits, and spaces in an input string.
 */
#include <stdio.h>
#include <ctype.h>

int main(void) {
    char text[120];
    int vowels = 0, consonants = 0, digits = 0, spaces = 0;

    printf("Enter a sentence: ");
    if (fgets(text, sizeof(text), stdin) == NULL) {
        return 1;
    }

    for (int i = 0; text[i] != '\0'; i++) {
        char ch = (char)tolower((unsigned char)text[i]);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            vowels++;
        } else if (ch >= 'a' && ch <= 'z') {
            consonants++;
        } else if (ch >= '0' && ch <= '9') {
            digits++;
        } else if (ch == ' ') {
            spaces++;
        }
    }

    printf("Vowels     : %d\n", vowels);
    printf("Consonants : %d\n", consonants);
    printf("Digits     : %d\n", digits);
    printf("Spaces     : %d\n", spaces);
    return 0;
}
