#include "studio.hpp"

#include <iostream>

// HelloCpp — entry point for the Studio 2026 repository.

int main() {
    std::cout << banner() << std::endl;
    std::cout << statusLine(3) << std::endl;

    int n = 5;
    int t = triangular(n);
    std::cout << "triangular(" << n << ") = " << t << std::endl;

    if (t == 15) {
        std::cout << "Check passed." << std::endl;
    } else {
        std::cout << "Check failed." << std::endl;
    }

    for (int i = 1; i <= 3; i++) {
        std::cout << "step " << i << std::endl;
    }

    return 0;
}
