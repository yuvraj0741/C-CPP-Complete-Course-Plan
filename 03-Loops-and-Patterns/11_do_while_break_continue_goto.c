/*
 * Concept: do-while Loop and Jump Statements (break, continue, goto)
 */
#include <stdio.h>

int main(void) {
    // 1. do-while executes at least once before checking condition
    int choice;
    do {
        printf("Menu (do-while): Enter 0 to exit, any other number to continue: ");
        if (scanf("%d", &choice) != 1) {
            break;
        }
    } while (choice != 0);

    // 2. continue skips current iteration; break exits the loop early
    printf("\nLoop 1..12 skipping multiples of 3 (continue) and stopping at 10 (break):\n");
    for (int i = 1; i <= 12; i++) {
        if (i == 10) {
            break;
        }
        if (i % 3 == 0) {
            continue;
        }
        printf("%d ", i);
    }
    printf("\n");

    // 3. goto jumps directly to a label in the same function
    for (int i = 1; i <= 5; i++) {
        if (i == 3) {
            goto target_reached;
        }
        printf("Checking i = %d\n", i);
    }

target_reached:
    printf("Exited loop early using goto when i == 3.\n");
    return 0;
}
