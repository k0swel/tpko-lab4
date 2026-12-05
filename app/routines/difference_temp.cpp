#include "./difference_temp.hpp"
#include "../../console_formatter/console.hpp"

double determine_change_temperature(Balloon* balloon) {
    Console console;
    int t0 = std::stoi(console.ToForeground(ConsoleColor::YELLOW).Read("Please put a temp1 (integer)"));
    int t1 = std::stoi(console.ToForeground(ConsoleColor::YELLOW).Read("Please put a temp2 (integer)"));
    return balloon->GetDp(t0, t1);
}