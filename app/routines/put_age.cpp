#include "../../console_formatter/console.hpp"
#include "./routines.hpp"
double Routines::ReadBuildAge() {
    Console console;
    double age = std::stod(console.ToForeground(ConsoleColor::GREEN).Read("Put age of building (meter square)"));
    return age;
}