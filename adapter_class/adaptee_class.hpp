#ifndef H_ADAPTEE_CLASS_H
#define H_ADAPTEE_CLASS_H

#include <string>
class BalloonAdaptee {
public:
    BalloonAdaptee(double mass, double molar_mass, double volume);
    double GetPressure(int temperature);
    double AmountOfMetter();
    std::string ToString();
    double Volume;
    double Mass;
    double Molar;

private:
    // паскаль
    inline double _get_pressure(int temperature);
    // число молей
    inline double _get_amount_of_metter();
    //
    
};
#endif