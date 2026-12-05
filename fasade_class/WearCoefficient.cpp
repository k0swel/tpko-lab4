#include "./WearCoefficient.hpp"


double WearCoefficient::Calculate(double wearPercent) const {
    return 1.0 + (wearPercent / 100.0) * 1.5;
}