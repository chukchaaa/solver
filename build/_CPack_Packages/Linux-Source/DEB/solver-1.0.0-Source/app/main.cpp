#include <iostream>
#include <vector>
#include "solver.hpp"
#include "formatter.hpp"

int main() {
    double a, b, c;
    std::cout << "Enter coefficients a, b, c: ";
    std::cin >> a >> b >> c;
    
    auto roots = solve(a, b, c);
    if (roots.empty()) {
        std::cout << format("No real roots") << std::endl;
    } else {
        for (const auto& root : roots) {
            std::cout << format(std::to_string(root)) << std::endl;
        }
    }
    return 0;
}
