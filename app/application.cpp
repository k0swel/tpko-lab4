#include <iostream>
#include "./application.h"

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

std::string _routines_to_string(ROUTINES routine) {
    switch (routine) {
        case ROUTINES::CREATE_BALLON:
            return "Initialize a balloon";
        case ROUTINES::MODIFY_VOLUME:
            return "Modify a volume for balloon";
        case ROUTINES::DETERMINE_THE_CHANGE_IN_TEMPERATURE:
            return "Determine the change pressture if temperature was changed";
        case ROUTINES::TO_STRING:
            return "Convert a balloon to string";
        case ROUTINES::EXIT:
            return "Exit";
    }
    return "";
}

Application::~Application() {
    delete this->Balloon;
}

void Application::Run() {
    // hello message
        _print_hello_message();
    // choose routing
    while (true) {
        switch (ROUTINES((int)_choose_action() - 1)) {
            case ROUTINES::CREATE_BALLON:
                if (this->Balloon != nullptr) {
                    free(this->Balloon);
                }
                this->Balloon = create_balloon();
                break;
            case ROUTINES::MODIFY_VOLUME:
                if (this->Balloon == nullptr) break;
                change_volume(this->Balloon);
                break;
            case ROUTINES::DETERMINE_THE_CHANGE_IN_TEMPERATURE:
                if (this->Balloon == nullptr) break;
                console.ToForeground(ConsoleColor::GREEN).PrintText(std::string("A difference in pressure is ") + std::to_string(determine_change_temperature(this->Balloon)) + " pascal");
                break;
            case ROUTINES::TO_STRING: {
                if (this->Balloon == nullptr) break;
                std::string text = this->Balloon->ToString();
                console.PrintText(text);
                break;
            }
            case ROUTINES::EXIT:
                exit(0);
                break;
        }
    }
}

void Application::_print_hello_message() {
        console.ToForeground(ConsoleColor::RED).PrintText(HELLO_MESSAGE);
}

ROUTINES Application::_choose_action() {
        static ROUTINES routines[] = {ROUTINES::CREATE_BALLON, ROUTINES::MODIFY_VOLUME, ROUTINES::DETERMINE_THE_CHANGE_IN_TEMPERATURE, ROUTINES::TO_STRING, ROUTINES::EXIT};
        console.ToForeground(ConsoleColor::GREEN).PrintText("Please choose an action");
        for (unsigned long long i = 0; i < sizeof(routines) / sizeof(ROUTINES::CREATE_BALLON); i++) {
            if (this->Balloon == nullptr && routines[i] != ROUTINES::CREATE_BALLON && routines[i] != ROUTINES::EXIT) {
                console.ToForeground(ConsoleColor::YELLOW).PrintText(std::to_string(i+1) + ") " + _routines_to_string(routines[i]), false); console.ToForeground(ConsoleColor::RED).PrintText("[ ! ]");
                continue;
            }
            console.ToForeground(ConsoleColor::YELLOW).PrintText(std::to_string(i+1) + ") " + _routines_to_string(routines[i]));
        }
        int choose = std::stoi(console.ToForeground(ConsoleColor::GREEN).Read("Action: "));
        return (ROUTINES)choose;
}