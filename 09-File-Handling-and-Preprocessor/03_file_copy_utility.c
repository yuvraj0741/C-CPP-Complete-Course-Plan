/*
 * Concept: Copying One File to Another Character by Character
 */
#include <stdio.h>

int main(void) {
    const char *srcName = "source.txt";
    const char *dstName = "destination.txt";

    // Create sample source file first
    FILE *src = fopen(srcName, "w");
    if (src == NULL) {
        return 1;
    }
    fprintf(src, "Hello from source.txt!\nLine 2 of file copy demo.\n");
    fclose(src);

    src = fopen(srcName, "r");
    FILE *dst = fopen(dstName, "w");
    if (src == NULL || dst == NULL) {
        if (src) fclose(src);
        if (dst) fclose(dst);
        printf("Error opening files.\n");
        return 1;
    }

    int ch;
    while ((ch = fgetc(src)) != EOF) {
        fputc(ch, dst);
    }

    fclose(src);
    fclose(dst);
    printf("Copied '%s' to '%s' successfully.\n", srcName, dstName);
    return 0;
}
