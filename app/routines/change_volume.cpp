#include "./change_volume.hpp"
#include "../../console_formatter/console.hpp"
void change_volume(Balloon* balloon) {
    Console console;
    double volume = std::stod(console.ToForeground(ConsoleColor::YELLOW).Read("Please put a new volume"));
    balloon->ModifyVolume(volume);
}