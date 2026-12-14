#include "dot_product.hpp"

#include <stdexcept>
#include <cstddef>

double dot_product(
    const std::vector<double>& a,
    const std::vector<double>& b
) {
    if (a.size() != b.size()) {
        throw std::invalid_argument(
            "Vectors must have the same length."
        );
    }

    double result = 0.0;

    for (std::size_t i = 0; i < a.size(); ++i) {
        result += a[i] * b[i];
    }

    return result;
}
