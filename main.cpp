#include <iostream>
#include "functions.hpp"

int main() {
    int size = 0;
    std::cout << "Enter the number of elements (size <= 100): ";
    std::cin >> size;

    if (size <= 0 || size > sortUtils::N) {
        std::cout << "Invalid array size." << std::endl;
        return 1;
    }

    int values[sortUtils::N];
    std::cout << "Enter " << size << " integers: ";
    for (int i = 0; i < size; ++i) {
        std::cin >> values[i];
    }

    sortUtils::sortByExchanges(values, size);

    std::cout << "Sorted array: ";
    for (int i = 0; i < size; ++i) {
        std::cout << values[i] << " ";
    }
    std::cout << std::endl;

    return 0;
}