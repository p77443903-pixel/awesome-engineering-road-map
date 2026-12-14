#include "../dot_product.hpp"

#include <cmath>
#include <iostream>
#include <stdexcept>
#include <vector>

int passed = 0;
int failed = 0;

void check(
    const std::string& name,
    double actual,
    double expected
) {
    if (std::abs(actual - expected) < 1e-9) {
        std::cout << "PASS: " << name << '\n';
        ++passed;
    } else {
        std::cout << "FAIL: " << name
                  << " | Expected: " << expected
                  << " | Actual: " << actual << '\n';
        ++failed;
    }
}

void check_exception() {
    try {
        dot_product({1.0, 2.0}, {3.0});

        std::cout << "FAIL: Different vector sizes\n";
        ++failed;
    } catch (const std::invalid_argument&) {
        std::cout << "PASS: Different vector sizes\n";
        ++passed;
    }
}

int main() {
    check("Normal vectors",
          dot_product({1.0, 2.0, 3.0},
                      {4.0, 5.0, 6.0}),
          32.0);

    check("Negative numbers",
          dot_product({-1.0, 2.0},
                      {3.0, -4.0}),
          -11.0);

    check("Decimal values",
          dot_product({1.5, 2.0},
                      {4.0, 0.5}),
          7.0);

    check("Empty vectors",
          dot_product({}, {}),
          0.0);

    check_exception();

    std::cout << "\n====================\n";
    std::cout << "Passed: " << passed << '\n';
    std::cout << "Failed: " << failed << '\n';

    return failed == 0 ? 0 : 1;
}
