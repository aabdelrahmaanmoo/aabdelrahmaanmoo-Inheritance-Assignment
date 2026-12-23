#pragma once
#include "Employee.h"
#include "Billable.h"

class Consultant : public Employee, public Billable
{
  private:
    double dailyRate;
    int billableDays;

  public:
    Consultant(std::string fullName, std::string nationalID, int hireYear, double baseSalary, double dailyRate, int billableDays);

    double getDailyRate() const;
    int getBillableDays() const;

    double MonthRevenue() const;
};
