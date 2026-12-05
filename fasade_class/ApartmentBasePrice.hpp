#ifndef H_APARTMENT_BASE_PRICE_HPP
#define H_APARTMENT_BASE_PRICE_HPP
#include <stdexcept>

#include "./insurance_dto.hpp"

typedef double Money;

class ApartmentBasePrice {
public:
    Money GetBasePriceDependingApartmentType(HouseType apartment_type);
};

class InvalidApartmentType: public std::invalid_argument {
public:
    InvalidApartmentType(const char* error): std::invalid_argument(error) {
    }
};

#endif