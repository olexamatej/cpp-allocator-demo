#include "allocator.hpp"
#include <vector>
#include <iostream>

int main() {
    std::vector<int, Alloclexa<int>> vec;

    vec.push_back(10);
    vec.push_back(20);
    vec.push_back(30);

    std::cout << "Vector elements: ";
    for (const auto& elem : vec) {
        std::cout << elem << " ";
    }
    std::cout << std::endl;

    return 0;
}
