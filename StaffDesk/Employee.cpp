#include "Employee.h"
#include <sstream>
#include <iomanip>

int Employee::counter = 0;

Employee::Employee(std::string fullName, std::string nationalID, int hireYear, double baseSalary)
    : Person(fullName, nationalID),
      employeeCode(NextCode()),
      hireYear(hireYear),
      baseSalary(baseSalary)
{
}

std::string Employee::getEmployeeCode() const
{
    return employeeCode;
}

int Employee::getHireYear() const
{
    return hireYear;
}

double Employee::getBaseSalary() const
{
    return baseSalary;
}

std::string Employee::NextCode()
{
    ++counter;

    std::ostringstream code;

    code << "EMP-" << std::setfill('0') << std::setw(3) << counter;

    return code.str();
}

int Employee::Headcount()
{
    return counter;
}
