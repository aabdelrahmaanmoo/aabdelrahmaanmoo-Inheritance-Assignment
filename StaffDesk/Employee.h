#pragma once
#include <string>
#include "Person.h"

class Employee : public Person
{
  private:
    std::string employeeCode;
    int hireYear;
    double baseSalary;
    static int counter;

  public:
    Employee(std::string fullName, std::string nationalID, int hireYear, double baseSalary);

    std::string getEmployeeCode() const;
    int getHireYear() const;
    double getBaseSalary() const;

    static std::string NextCode();
    static int Headcount();
};
