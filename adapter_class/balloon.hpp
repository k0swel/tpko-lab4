#ifndef H_BALLOON_HPP
#define H_BALLOON_HPP
#include "balloon_interface.hpp"
#include "adaptee_class.hpp"
class Balloon: public IBalloon, public BalloonAdaptee {
public:
    Balloon(double mass, double molar_mass, double volume);
    void ModifyVolume(double dV) override;
    double GetDp(int t0, int t1) override;
    std::string Passport() override; // overrided

};


#endif