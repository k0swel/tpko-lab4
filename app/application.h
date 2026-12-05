#ifndef H_ADAPTERAPPLICATION_HPP
#include "../console_formatter/console.hpp"
#include "./routines/create_balloon.hpp"
#include "./routines/change_volume.hpp"
#include "./routines/difference_temp.hpp"
#include "../adapter_class/balloon.hpp"

enum class ROUTINES {
    CREATE_BALLON,
    MODIFY_VOLUME,
    DETERMINE_THE_CHANGE_IN_TEMPERATURE,
    TO_STRING,
    EXIT
};


class Application {
public:
    void Run();
    ~Application();
private:
    Console console;
    Balloon* Balloon = nullptr;
    void _print_hello_message();
    ROUTINES _choose_action();
};

#endif