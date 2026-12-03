/*
 * Concept: File Handling in C (fopen, fprintf, fgets, fclose)
 * Creates a text file, writes lines to it, and reads them back.
 */
#include <stdio.h>

int main(void) {
    const char *filename = "sample_notes.txt";
    FILE *fp = fopen(filename, "w");
    if (fp == NULL) {
        printf("Error opening file for writing.\n");
        return 1;
    }

    fprintf(fp, "Structured Programming Concepts (26CSE0105)\n");
    fprintf(fp, "Student: Yuvraj Chhabra\n");
    fprintf(fp, "File handling in C using stdio.h\n");
    fclose(fp);

    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error opening file for reading.\n");
        return 1;
    }

    char line[256];
    printf("Contents of %s:\n", filename);
    while (fgets(line, sizeof(line), fp) != NULL) {
        printf("%s", line);
    }
    fclose(fp);
    return 0;
}
