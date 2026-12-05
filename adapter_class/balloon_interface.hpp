#ifndef H_BALLOON_INTERFACE_HPP
#define H_BALLOON_INTERFACE_HPP
#include <string>

using namespace std;

class IBalloon {
public:
    virtual void ModifyVolume(double dV) = 0;
    virtual double GetDp(int t0, int t1) = 0;
    virtual string Passport() = 0;
    virtual ~IBalloon() = default;
};
#endif