#include "balloon.hpp"

Balloon::Balloon(double mass, double molar_mass, double volume): BalloonAdaptee(mass, molar_mass, volume) {

}

void Balloon::ModifyVolume(double dV) {
    this->Volume = dV;
}

double Balloon::GetDp(int t0, int t1) {
    double pressure_t0 = GetPressure(t0);
    double pressure_t1 = GetPressure(t1);
    return pressure_t0 - pressure_t1;
}

std::string Balloon::Passport() {
    return this->ToString();
}