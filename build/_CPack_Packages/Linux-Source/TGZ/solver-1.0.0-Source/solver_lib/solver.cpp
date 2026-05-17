#include "solver.hpp"
#include <cmath>
#include <stdexcept>

std::vector<double> solve(double a, double b, double c) {
    std::vector<double> roots;
    double discriminant = b * b - 4 * a * c;
    
    if (discriminant < 0) {
        return roots;
    }
    if (discriminant == 0) {
        roots.push_back(-b / (2 * a));
    } else {
        roots.push_back((-b + sqrt(discriminant)) / (2 * a));
        roots.push_back((-b - sqrt(discriminant)) / (2 * a));
    }
    return roots;
}
