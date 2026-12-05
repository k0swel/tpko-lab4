#ifndef H_INSURANCE_HPP
#define H_INSURANCE_HPP
#include "./errors.hpp"
enum class HouseType {
    FLAT,
    TOWNHOUSE,
    COTTAGE,
};

namespace HouseTypeNS {
    std::string house_type_to_string(HouseType house);
}

struct InsuranceRequest {
    HouseType apartment_type;
    double Area = 0;
    int ResidentsCount = 0;
    int BuildYear = 0;
    double WearPercent = 0;
    int insurance_year = 0;
};

#endif