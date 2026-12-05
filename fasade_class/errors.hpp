#include <stdexcept>

namespace FasadeClassErrors {
    class UnknownHouseTypeError: public std::invalid_argument {
    public:
        UnknownHouseTypeError(const char* text): std::invalid_argument(text) {}; 
    };
};
