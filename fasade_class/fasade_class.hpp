#ifndef H_FASADE_CLASS_HPP
#define H_FASADE_CLASS_HPP

#include "./insurance_dto.hpp"
#include "./areaCoefficient.hpp"
#include "./residentsCoefficient.hpp"
#include "./AgeCoefficient.hpp"
#include "./WearCoefficient.hpp"
#include "./ApartmentBasePrice.hpp"

#include <vector>
class InsuranceFasade {
public:
    InsuranceFasade(InsuranceRequest req);
    double Calculate();

private:
    InsuranceRequest _req;
    AreaCoefficient kArea;
    ResidentsCoefficient kResidents;
    AgeCoefficient kAge;
    WearCoefficient kWear;
    ApartmentBasePrice base_price_service;

    double _sum(const std::vector<double> koefs);
};


#endif