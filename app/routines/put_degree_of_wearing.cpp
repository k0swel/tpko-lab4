#include "../../console_formatter/console.hpp"
#include "./routines.hpp"
double Routines::PutDegreeOfWearing() {
    Console console;
    double degree_of_wearing_percent = std::stod(console.ToForeground(ConsoleColor::GREEN).Read("Put degree of wearing (in percent)"));
    return degree_of_wearing_percent;
}