/*
 * Concept: Classic Recursion - Tower of Hanoi Problem
 * Moves n disks from source rod to destination rod using an auxiliary rod.
 */
#include <stdio.h>

void towerOfHanoi(int n, char source, char auxiliary, char destination) {
    if (n == 1) {
        printf("Move disk 1 from %c -> %c\n", source, destination);
        return;
    }
    towerOfHanoi(n - 1, source, destination, auxiliary);
    printf("Move disk %d from %c -> %c\n", n, source, destination);
    towerOfHanoi(n - 1, auxiliary, source, destination);
}

int main(void) {
    int disks;
    printf("Enter number of disks (e.g., 3): ");
    if (scanf("%d", &disks) != 1 || disks < 1) {
        printf("Please enter a positive number of disks.\n");
        return 1;
    }

    printf("Steps to solve Tower of Hanoi for %d disks:\n", disks);
    towerOfHanoi(disks, 'A', 'B', 'C');
    return 0;
}
