
#include <stdexcept>
#include "./ApartmentBasePrice.hpp"

Money ApartmentBasePrice::GetBasePriceDependingApartmentType(HouseType apartment_type) {
    switch (apartment_type) {
        case HouseType::FLAT:
        return 5000;
        case HouseType::COTTAGE:
        return 8000;
        case HouseType::TOWNHOUSE:
        return 12000;
    }
    throw InvalidApartmentType("Please put a correct type of house");   
}