#include "studio.hpp"

#include <string>

std::string banner() {
    return "Studio 2026";
}

int triangular(int n) {
    int sum = 0;
    for (int i = 1; i <= n; i++) {
        sum = sum + i;
    }
    return sum;
}

std::string statusLine(int files) {
    return "Solution loaded, sources=" + std::to_string(files);
}
