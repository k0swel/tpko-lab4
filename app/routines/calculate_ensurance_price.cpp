#include "./routines.hpp"
#include "../../fasade_class/fasade_class.hpp"
#include "../../console_formatter/console.hpp"

void Routines::CalculateInsurancePrice(InsuranceRequest req) {
    Console console;
    InsuranceFasade insurance_service(req);
    try {
        double price = insurance_service.Calculate();
        console.ToForeground(ConsoleColor::YELLOW).PrintText("Total price is " + std::to_string(price));
    }
    catch (std::invalid_argument err) {
        console.ToForeground(ConsoleColor::RED).PrintText("Error " + std::string(err.what()) + "Please put a correct argument");
    }
}