#include "./AgeCoefficient.hpp"


double AgeCoefficient::Calculate(unsigned int buildYear, int currentYear) const {
    int age = std::max(0, (int)(currentYear - buildYear));
    return 1.0 + age * 0.01;
}