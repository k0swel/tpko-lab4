#include "../../console_formatter/console.hpp"
#include "./routines.hpp"
int Routines::PutAmountOfResidents() {
    Console console;
    int residents_amount = std::stoi(console.ToForeground(ConsoleColor::GREEN).Read("Put amount of residents"));
    return residents_amount;
}