/*
 * Concept: Preprocessor Directives (#define Macros and Conditional Compilation)
 */
#include <stdio.h>

#define PI 3.14159
#define CIRCLE_AREA(r) (PI * (r) * (r))
#define DEBUG_MODE 1

int main(void) {
    double r = 5.0;
    printf("Area of circle (radius %.1f) = %.2f\n", r, CIRCLE_AREA(r));

#ifdef DEBUG_MODE
    printf("[DEBUG] Compiled on %s at %s\n", __DATE__, __TIME__);
#endif

#ifndef MAX_LIMIT
    #define MAX_LIMIT 100
#endif
    printf("MAX_LIMIT = %d\n", MAX_LIMIT);
    return 0;
}
