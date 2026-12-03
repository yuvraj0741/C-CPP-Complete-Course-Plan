/*
 * Concept: Command-Line Arguments (argc and argv)
 * Usage example: ./program 15 25
 */
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    printf("Program name : %s\n", argv[0]);
    printf("Argument count (argc): %d\n", argc);

    for (int i = 0; i < argc; i++) {
        printf("argv[%d] = %s\n", i, argv[i]);
    }

    if (argc == 3) {
        int a = atoi(argv[1]);
        int b = atoi(argv[2]);
        printf("Sum of %d + %d = %d\n", a, b, a + b);
    } else {
        printf("Tip: Pass two integers as arguments to add them.\n");
    }
    return 0;
}
