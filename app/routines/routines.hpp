#include <vector>
#include "../../fasade_class/insurance_dto.hpp"
namespace Routines {
    HouseType choose_apartment_type();
    double ReadBuildAge();
    int PutAmountOfResidents();
    double ReadArea();
    double PutDegreeOfWearing();
    void CalculateInsurancePrice(InsuranceRequest req);
}