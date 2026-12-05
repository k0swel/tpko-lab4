#ifndef H_VALIDATOR_HPP
#define H_VALIDATOR_HPP

#include "./insurance_dto.hpp"
#include <stdexcept>

class InsuranceRequestValidator {
public:
    static void Validate(InsuranceRequest req);
private:
    InsuranceRequestValidator() = delete;
};

#endif