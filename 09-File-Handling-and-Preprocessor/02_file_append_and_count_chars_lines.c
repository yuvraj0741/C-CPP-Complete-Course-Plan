/*
 * Concept: File Append Mode ("a") and Counting Characters, Words, and Lines
 */
#include <stdio.h>
#include <ctype.h>

int main(void) {
    const char *filename = "sample_notes.txt";
    FILE *fp = fopen(filename, "a");
    if (fp == NULL) {
        printf("Could not open %s for appending.\n", filename);
        return 1;
    }
    fprintf(fp, "Appended line: Practice makes progress.\n");
    fclose(fp);

    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Could not open %s for reading.\n", filename);
        return 1;
    }

    int ch, chars = 0, words = 0, lines = 0, inWord = 0;
    while ((ch = fgetc(fp)) != EOF) {
        chars++;
        if (ch == '\n') {
            lines++;
        }
        if (isspace(ch)) {
            inWord = 0;
        } else if (!inWord) {
            inWord = 1;
            words++;
        }
    }
    fclose(fp);

    printf("Statistics for %s -> Chars: %d, Words: %d, Lines: %d\n",
           filename, chars, words, lines);
    return 0;
}
