/*
 * Concept: C++ Standard Template Library (std::vector and std::sort)
 */
#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    std::vector<int> scores = {88, 72, 95, 64, 91};

    std::sort(scores.begin(), scores.end());

    std::cout << "Sorted scores: ";
    for (int score : scores) {
        std::cout << score << ' ';
    }
    std::cout << '\n';
    return 0;
}
