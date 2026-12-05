#include "../../console_formatter/console.hpp"
#include "./routines.hpp"
#include "../../fasade_class/insurance_dto.hpp"
HouseType Routines::choose_apartment_type() {
    Console console;
    console.ToForeground(ConsoleColor::GREEN).PrintText("Please choose appartment type ");
    int i = 0;
    while (true) {
        try {
            console.ToForeground(ConsoleColor::YELLOW).PrintText(std::to_string(i+1) + ") " + HouseTypeNS::house_type_to_string((HouseType)i));
            i++;
        }
        catch (FasadeClassErrors::UnknownHouseTypeError) {
            break;
        }
    }    
    int choice_int = std::stoi(console.ToForeground(ConsoleColor::GREEN).Read("Choice: ").c_str());
    HouseType choice_house_type = (HouseType)choice_int;
    return choice_house_type;
}