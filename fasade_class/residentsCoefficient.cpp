#include "./residentsCoefficient.hpp"

double ResidentsCoefficient::Calculate(unsigned int count_of_residents) const {
        return 1.0 + count_of_residents * 0.05;
}