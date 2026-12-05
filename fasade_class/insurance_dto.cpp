#include "./insurance_dto.hpp"
std::string HouseTypeNS::house_type_to_string(HouseType house) {
        switch (house) {
            case (HouseType::FLAT): {
                return "Flat";
            }
            case (HouseType::TOWNHOUSE): {
                return "Тown-House";
            }
            case (HouseType::COTTAGE): {
                return "Cottage";
            }
        }
        throw FasadeClassErrors::UnknownHouseTypeError("Unknown House Type");
    }