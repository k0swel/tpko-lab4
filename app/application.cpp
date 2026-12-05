#include <iostream>
#include "./application.hpp"
#include "./routines/routines.hpp"
#include "./routines/errors.hpp"

#define HELLO_MESSAGE \
" .----------------.  .----------------.  .----------------.  .----------------. \n" \
"| .--------------. || .--------------. || .--------------. || .--------------. |\n" \
"| |   _____      | || |      __      | || |   ______     | || |   _    _     | |\n" \
"| |  |_   _|     | || |     /  \\     | || |  |_   _ \\    | || |  | |  | |    | |\n" \
"| |    | |       | || |    / /\\ \\    | || |    | |_) |   | || |  | |__| |_   | |\n" \
"| |    | |   _   | || |   / ____ \\   | || |    |  __'.   | || |  |____   _|  | |\n" \
"| |   _| |__/ |  | || | _/ /    \\ \\_ | || |   _| |__) |  | || |      _| |_   | |\n" \
"| |  |________|  | || ||____|  |____|| || |  |_______/   | || |     |_____|  | |\n" \
"| |              | || |              | || |              | || |              | |\n" \
"'----------------'  '----------------'  '----------------'  '----------------' "

Application::~Application() {
}

void Application::Run() {
    InsuranceRequest req;
    // hello message
        _print_hello_message();
    // choose routing
    while (true) {
        switch (_choose_action()) {
            case ROUTINES::CHOOSE_APARTMENT:
                req.apartment_type = Routines::choose_apartment_type();
                break;
            case ROUTINES::PUT_AREA:
                req.Area = Routines::ReadArea();
                break;
            case ROUTINES::PUT_AGE:
                req.BuildYear = Routines::ReadBuildAge();
                break;
            case ROUTINES::PUT_AMOUNT_OF_RESIDENTS:
                req.ResidentsCount = Routines::PutAmountOfResidents();
                break;
            case ROUTINES::PUT_DEGREE_OF_WEARING:
                req.WearPercent =  Routines::PutDegreeOfWearing();
                break;
            case ROUTINES::CALCULATE_INSURANCE_PRICE:
                Routines::CalculateInsurancePrice(req);
                break;
            case ROUTINES::EXIT:
                exit(0);
                break;
        }
    }
}

void Application::_print_hello_message() {
        console.ToForeground(ConsoleColor::RED).PrintText(HELLO_MESSAGE);
}

std::string Application::convert_routine_to_string(ROUTINES routine) {
    Console console;
    switch (routine) {
        case (ROUTINES::CHOOSE_APARTMENT): {
            return "Choose type of araprtment";
        }
        case (ROUTINES::PUT_AGE): {
            return "Write a age of entity";
        }
        case (ROUTINES::PUT_AMOUNT_OF_RESIDENTS): {
            return "Write amount of residents";
        }
        case (ROUTINES::PUT_AREA): {
            return "Write area (meter in square)";
        }
        case (ROUTINES::PUT_DEGREE_OF_WEARING): {
            return "Write a degree of wearing";
        }
        case (ROUTINES::CALCULATE_INSURANCE_PRICE): {
            return "Calculate price of insurance";
        }
        case (ROUTINES::EXIT): {
            return "EXIT";
        }
    }
    throw ApplicationErrors::INVALID_ROUTINE_TYPE("Invalid Routine");
}

ROUTINES Application::_choose_action() {
        static ROUTINES routines[] = {ROUTINES::CHOOSE_APARTMENT, ROUTINES::PUT_AREA, ROUTINES::PUT_AGE, ROUTINES::PUT_AMOUNT_OF_RESIDENTS, ROUTINES::PUT_DEGREE_OF_WEARING, ROUTINES::CALCULATE_INSURANCE_PRICE, ROUTINES::EXIT};
        console.ToForeground(ConsoleColor::GREEN).PrintText("Please choose an action");
        for (unsigned long long i = 0; i < sizeof(routines) / sizeof(ROUTINES::CHOOSE_APARTMENT); i++) {

            console.ToForeground(ConsoleColor::YELLOW).PrintText(std::to_string(i+1) + ") " + convert_routine_to_string(routines[i]));
        }
        int choose = std::stoi(console.ToForeground(ConsoleColor::GREEN).Read("Action: "));
        return (ROUTINES)(choose-1);
}