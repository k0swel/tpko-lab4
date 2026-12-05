#include "./create_balloon.hpp"
#include "../../console_formatter/console.hpp"
#include <string>
Balloon* create_balloon() {
    Console console;
    std::string kg = console.ToForeground(ConsoleColor::YELLOW).Read("Please put physical mass (kg)");
    std::string molar_mass = console.ToForeground(ConsoleColor::YELLOW).Read("Please put a molar mass");
    std::string volume = console.ToForeground(ConsoleColor::YELLOW).Read("Please put a volume");
    return new Balloon(std::atof(kg.c_str()), std::atof(molar_mass.c_str()), std::atof(volume.c_str()));
}