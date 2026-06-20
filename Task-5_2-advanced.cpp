#include <iostream>
#include <set>
#include <functional> // для std::greater

int main() {
    int n;
    std::cout << "[IN]:\n";
    std::cin >> n;

    std::set<int, std::greater<int>> numbers;

    for (int i = 0; i < n; ++i) {
        int value;
        std::cin >> value;
        numbers.insert(value);
    }

    std::cout << "[OUT]:\n";
    for (const auto& num : numbers) {
        std::cout << num << "\n";
    }

    return 0;
}