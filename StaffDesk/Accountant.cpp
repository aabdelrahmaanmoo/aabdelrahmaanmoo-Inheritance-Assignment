#include "Accountant.h"

Accountant::Accountant(std::string fullName, std::string nationalID, int hireYear, double baseSalary, std::string costCenter, bool certified)
    : Employee(fullName, nationalID, hireYear, baseSalary),
      costCenter(costCenter),
      certified(certified)
{
}

std::string Accountant::getCostCenter() const
{
    return costCenter;
}

bool Accountant::isCertified() const
{
    return certified;
}
