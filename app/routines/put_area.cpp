#include "../../console_formatter/console.hpp"
#include "./routines.hpp"
double Routines::ReadArea() {
    Console console;
    double area = std::stod(console.ToForeground(ConsoleColor::GREEN).Read("Put area (meter square)"));
    return area;
}