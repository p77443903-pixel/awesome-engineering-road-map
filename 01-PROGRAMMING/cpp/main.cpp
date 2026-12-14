#include "dot_product.hpp"

#include <iostream>
#include <vector>

int main() {
    std::vector<double> x = {1.5, 2.0, -1.0};
    std::vector<double> y = {4.0, 0.5, 3.0};

    std::cout << "Dot product: "
              << dot_product(x, y)
              << '\n';

    return 0;
}
