#include "Partner.h"
#include <iostream>

Partner::Partner(std::string fullName, std::string nationalID, int hireYear, double baseSalary, int teamSize, double approvalLimit, double equityPercent, double drawingBalance)
    : Manager(fullName, nationalID, hireYear, baseSalary, teamSize, approvalLimit),
      equityPercent(equityPercent),
      drawingBalance(drawingBalance)
{
}

double Partner::getEquityPercent() const
{
    return equityPercent;
}

double Partner::getDrawingBalance() const
{
    return drawingBalance;
}

void Partner::PrintCard() const
{
    std::cout << "Name: " << getFullName() << '\n';
    std::cout << "Employee Code: " << getEmployeeCode() << '\n';
    std::cout << "Team Size: " << getTeamSize() << '\n';
    std::cout << "Equity: " << getEquityPercent() << "%\n";
    std::cout << "Base Salary: " << getBaseSalary() << '\n';
}
