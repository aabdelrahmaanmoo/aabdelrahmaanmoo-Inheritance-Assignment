#include "Consultant.h"

Consultant::Consultant(std::string fullName, std::string nationalID, int hireYear, double baseSalary, double dailyRate, int billableDays)
    : Employee(fullName, nationalID, hireYear, baseSalary),
      dailyRate(dailyRate),
      billableDays(billableDays)
{
}

double Consultant::getDailyRate() const
{
    return dailyRate;
}

int Consultant::getBillableDays() const
{
    return billableDays;
}

double Consultant::MonthRevenue() const
{
    return dailyRate * billableDays;
}
