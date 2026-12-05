#include <stdexcept>
namespace ApplicationErrors {
    class INVALID_ROUTINE_TYPE: public std::invalid_argument {
        public:
        INVALID_ROUTINE_TYPE(const char* text): std::invalid_argument(text) {};
    };
};