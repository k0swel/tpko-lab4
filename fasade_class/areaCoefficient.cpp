#include "./areaCoefficient.hpp"


double AreaCoefficient::Calculate(double area) const  {
    return 1.0 + (area / 100.0) * 0.2;
}