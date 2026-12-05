#include <string>
#include "utils/json.h"
#include "adaptee_class.hpp"
using namespace std;

BalloonAdaptee::BalloonAdaptee(double mass, double molar_mass, double volume) {
    this->Mass = mass;
    this->Molar = molar_mass;
    this->Volume = volume;
}

double BalloonAdaptee::GetPressure(int temperature) {
    return _get_pressure(temperature);
}
double BalloonAdaptee::AmountOfMetter() {
    return _get_amount_of_metter();
}
string BalloonAdaptee::ToString() {
    using nlohmann::json;
    json j;
    j["volume"] = Volume;
    j["Mass"] = { { "PhysicalMass", Mass }, { "Molar", Molar } };
    #define INDENT 2
    return j.dump(INDENT);
    #undef INDENT
}

// паскаль
#define R (double)8.31 
inline double BalloonAdaptee::_get_pressure(int temperature) {
    
    return _get_amount_of_metter() * R * temperature / Volume;
}
#undef R
// число молей
inline double BalloonAdaptee::_get_amount_of_metter() {
    return Mass / Molar;
}