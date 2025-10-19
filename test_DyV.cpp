#include <iostream>
#include <vector>
#include <chrono>
#include "DyV.h"

int main() {
    std::vector<int> v1{9, 1, 7, 3, 2, 10, 4, 6};
    std::vector<char> v2{'z', 'b', 'h', 'a', 'm'};
    std::vector<float> v3{4.2, 9.8, 1.5, 7.3, 2.0};

    auto start = std::chrono::system_clock::now();
    QuickSort(v1);
    QuickSort(v2);
    QuickSort(v3);
    auto end = std::chrono::system_clock::now();
    std::chrono::duration<float, std::milli> duration = end - start;

    std::cout << "Vector int ordenado: ";
    for (auto x : v1) std::cout << x << " ";
    std::cout << "\nVector char ordenado: ";
    for (auto x : v2) std::cout << x << " ";
    std::cout << "\nVector float ordenado: ";
    for (auto x : v3) std::cout << x << " ";
    std::cout << "\nTiempo total: " << duration.count() << " ms\n";

    return 0;
}

