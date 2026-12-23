#pragma once
#include "Employee.h"

class Consultant : public Employee
{
  private:
    double dailyRate;
    int billableDays;

  public:
    Consultant(std::string fullName, std::string nationalID, int hireYear, double baseSalary, double dailyRate, int billableDays);

    double getDailyRate() const;
    int getBillableDays() const;
};
