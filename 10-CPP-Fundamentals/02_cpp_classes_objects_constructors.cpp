/*
 * Concept: Object-Oriented Programming in C++ (Classes, Constructors, Encapsulation)
 */
#include <iostream>
#include <string>

class Student {
private:
    int rollNo;
    std::string name;
    double cgpa;

public:
    Student(int r, const std::string& n, double c)
        : rollNo(r), name(n), cgpa(c) {}

    void display() const {
        std::cout << "Roll No: " << rollNo
                  << " | Name: " << name
                  << " | CGPA: " << cgpa << '\n';
    }
};

int main() {
    Student s1(2610990741 % 10000, "Yuvraj Chhabra", 9.1);
    s1.display();
    return 0;
}
