/*
 * Concept: Union vs Struct Memory Sharing Demonstration
 * In a struct, each member has its own memory; in a union, all members share memory.
 */
#include <stdio.h>

struct DataStruct {
    int i;
    float f;
    char ch;
};

union DataUnion {
    int i;
    float f;
    char ch;
};

int main(void) {
    struct DataStruct s = {10, 3.14f, 'A'};
    union DataUnion u;

    printf("sizeof(struct DataStruct) = %lu bytes\n", (unsigned long)sizeof(s));
    printf("sizeof(union DataUnion)   = %lu bytes\n", (unsigned long)sizeof(u));

    printf("\nStruct holds all members simultaneously:\n");
    printf("s.i = %d, s.f = %.2f, s.ch = %c\n", s.i, s.f, s.ch);

    printf("\nUnion holds one active member at a time:\n");
    u.i = 42;
    printf("After u.i = 42   -> u.i = %d\n", u.i);
    u.f = 9.81f;
    printf("After u.f = 9.81 -> u.f = %.2f (overwrites u.i)\n", u.f);
    u.ch = 'Z';
    printf("After u.ch = 'Z' -> u.ch = %c (overwrites u.f)\n", u.ch);
    return 0;
}
