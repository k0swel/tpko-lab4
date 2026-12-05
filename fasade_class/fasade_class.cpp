#include "./fasade_class.hpp"
#include "./validator.hpp"
typedef double Money;

InsuranceFasade::InsuranceFasade(InsuranceRequest req)  {
        this->_req = req;
}

double InsuranceFasade::Calculate() {
    InsuranceRequestValidator::Validate(this->_req); // throw error if any of properties is invalid
    double koefArea = kArea.Calculate(this->_req.Area);
    double koefResidents = kResidents.Calculate(this->_req.ResidentsCount);
    double koefAge = kAge.Calculate(this->_req.BuildYear, this->_req.insurance_year);
    double koefWear = kWear.Calculate(this->_req.WearPercent);
    Money basePrice = base_price_service.GetBasePriceDependingApartmentType(this->_req.apartment_type);
    return basePrice * _sum({koefArea, koefResidents, koefAge, koefWear});
}

double InsuranceFasade::_sum(const std::vector<double> koefs) {
    double koef_total = 1;
    for (double koef: koefs) {
        koef_total += (1 - koef);
    }
    return koef_total;
}