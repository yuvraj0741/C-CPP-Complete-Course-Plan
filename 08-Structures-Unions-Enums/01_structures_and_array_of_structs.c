/*
 * Concept: Structures and Array of Structures
 */
#include <stdio.h>
#include <string.h>

struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main(void) {
    struct Student students[3] = {
        {101, "Yuvraj Chhabra", 92.5f},
        {102, "Aarav Sharma", 86.0f},
        {103, "Kabir Verma", 89.5f}
    };

    printf("%-10s %-20s %s\n", "Roll No", "Name", "Marks");
    printf("----------------------------------------\n");
    for (int i = 0; i < 3; i++) {
        printf("%-10d %-20s %.2f\n",
               students[i].rollNo, students[i].name, students[i].marks);
    }
    return 0;
}
