#pragma once
#include "Employee.h"

class Accountant : public Employee
{
  private:
    std::string costCenter;
    bool certified;

  public:
    Accountant(std::string fullName, std::string nationalID, int hireYear, double baseSalary, std::string costCenter, bool certified);

    std::string getCostCenter() const;
    bool isCertified() const;
};
