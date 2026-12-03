/*
 * Concept: Enumerations (enum) for Readable Named Integer Constants
 */
#include <stdio.h>

enum TrafficLight {
    RED = 1,
    YELLOW = 2,
    GREEN = 3
};

void showSignalAction(enum TrafficLight signal) {
    switch (signal) {
        case RED:
            printf("RED    -> Stop completely.\n");
            break;
        case YELLOW:
            printf("YELLOW -> Slow down and prepare to stop.\n");
            break;
        case GREEN:
            printf("GREEN  -> Proceed safely.\n");
            break;
        default:
            printf("Invalid signal.\n");
            break;
    }
}

int main(void) {
    showSignalAction(RED);
    showSignalAction(YELLOW);
    showSignalAction(GREEN);
    return 0;
}
