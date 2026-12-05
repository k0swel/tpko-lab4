#include "./validator.hpp"

void InsuranceRequestValidator::Validate(InsuranceRequest req)  {
        if (req.Area <= 0) {
            throw std::invalid_argument("Please put a positive number of area");
        }
        if (req.BuildYear <= 0) {
            throw std::invalid_argument("Please put a positive number of year of building");
        }
        if (req.ResidentsCount <= 0 ) {
            throw std::invalid_argument("Please put a positive number a residents count");
        }
        if (req.WearPercent <= 0) {
            throw std::invalid_argument("Please put a positive number of wear percent");
        }
}