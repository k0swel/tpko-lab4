#ifndef H_ADAPTERAPPLICATION_HPP
#include "../console_formatter/console.hpp"


enum class ROUTINES {
    CHOOSE_APARTMENT,
    PUT_AREA,
    PUT_AGE,
    PUT_AMOUNT_OF_RESIDENTS,
    PUT_DEGREE_OF_WEARING,
    CALCULATE_INSURANCE_PRICE,
    EXIT
};


class Application {
public:
    void Run();
    ~Application();
private:
    Console console;
    void _print_hello_message();
    std::string convert_routine_to_string(ROUTINES routine);
    ROUTINES _choose_action();
};

#endif