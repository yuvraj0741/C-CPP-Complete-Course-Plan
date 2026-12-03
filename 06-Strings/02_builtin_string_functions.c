/*
 * Concept: Built-in String Functions from <string.h>
 * Demonstrates strlen, strcpy, strcat, and strcmp.
 */
#include <stdio.h>
#include <string.h>

int main(void) {
    char s1[100], s2[100], combined[200];

    printf("Enter first string : ");
    fgets(s1, sizeof(s1), stdin);
    s1[strcspn(s1, "\n")] = '\0';

    printf("Enter second string: ");
    fgets(s2, sizeof(s2), stdin);
    s2[strcspn(s2, "\n")] = '\0';

    printf("\nstrlen(s1) = %lu\n", (unsigned long)strlen(s1));
    printf("strlen(s2) = %lu\n", (unsigned long)strlen(s2));

    strcpy(combined, s1);
    printf("After strcpy(combined, s1): \"%s\"\n", combined);

    strcat(combined, " ");
    strcat(combined, s2);
    printf("After strcat with space & s2: \"%s\"\n", combined);

    int cmp = strcmp(s1, s2);
    if (cmp == 0) {
        printf("strcmp: Both strings are equal.\n");
    } else if (cmp < 0) {
        printf("strcmp: \"%s\" comes before \"%s\".\n", s1, s2);
    } else {
        printf("strcmp: \"%s\" comes after \"%s\".\n", s1, s2);
    }
    return 0;
}
