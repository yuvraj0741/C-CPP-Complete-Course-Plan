/*
 * Concept: C++ Basic I/O (cin, cout), std::string, and Namespaces
 */
#include <iostream>
#include <string>

int main() {
    std::string name;
    int semester;

    std::cout << "Enter your name: ";
    std::getline(std::cin, name);

    std::cout << "Enter semester: ";
    std::cin >> semester;

    std::cout << "Hello, " << name << "! Welcome to Semester " << semester << " C++.\n";
    return 0;
}
