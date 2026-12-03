/*
 * Concept: Storage Classes in C (auto, static, register, extern)
 */
#include <stdio.h>

// Global variable accessible via extern
int globalCounter = 100;

void trackCalls(void) {
    auto int localCount = 0;     // Re-initialized every call
    static int persistCount = 0; // Initialized once; retains value across calls
    localCount++;
    persistCount++;
    printf("auto localCount = %d | static persistCount = %d\n", localCount, persistCount);
}

void updateGlobal(void) {
    extern int globalCounter;
    globalCounter += 50;
    printf("Inside updateGlobal(), globalCounter = %d\n", globalCounter);
}

int main(void) {
    printf("--- auto vs static ---\n");
    trackCalls();
    trackCalls();
    trackCalls();

    printf("\n--- register ---\n");
    register int i;
    int sum = 0;
    for (i = 1; i <= 5; i++) {
        sum += i;
    }
    printf("Sum of 1..5 using register variable = %d\n", sum);

    printf("\n--- extern ---\n");
    extern int globalCounter;
    printf("Initial globalCounter = %d\n", globalCounter);
    updateGlobal();
    printf("Final globalCounter   = %d\n", globalCounter);
    return 0;
}
