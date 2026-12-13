// Phase 1.5 Starter: Contiguous memory dot product (foundation of tensor ops)
#include <iostream>
#include <vector>
#include <stdexcept>

double dot_product(const std::vector<double>& a, const std::vector<double>& b) {
    if (a.size() != b.size()) {
        throw std::invalid_argument("Vectors must have the same length.");
    }
    double result = 0.0;
    for (size_t i = 0; i < a.size(); ++i) {
        result += a[i] * b[i];
    }
    return result;
}

int main() {
    std::vector<double> x = {1.5, 2.0, -1.0};
    std::vector<double> y = {4.0, 0.5, 3.0};
    std::cout << "Dot product: " << dot_product(x, y) << std::endl;
    return 0;
}
