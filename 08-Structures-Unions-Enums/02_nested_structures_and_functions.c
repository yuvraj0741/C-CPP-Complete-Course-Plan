/*
 * Concept: Nested Structures and Passing Structures to Functions
 */
#include <stdio.h>

struct Date {
    int day;
    int month;
    int year;
};

struct Employee {
    int id;
    char name[40];
    float salary;
    struct Date joiningDate;  // Nested structure
};

void printEmployee(struct Employee e) {
    printf("ID           : %d\n", e.id);
    printf("Name         : %s\n", e.name);
    printf("Salary       : %.2f\n", e.salary);
    printf("Joining Date : %02d-%02d-%04d\n",
           e.joiningDate.day, e.joiningDate.month, e.joiningDate.year);
}

int main(void) {
    struct Employee emp = {1001, "Yuvraj Chhabra", 65000.0f, {15, 8, 2026}};
    printEmployee(emp);
    return 0;
}
