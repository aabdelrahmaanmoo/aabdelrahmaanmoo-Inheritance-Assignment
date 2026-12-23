#pragma once
#include "Employee.h"

class Manager : public Employee
{
  private:
    int teamSize;
    double approvalLimit;

  public:
    Manager(std::string fullName, std::string nationalID, int hireYear, double baseSalary, int teamSize, double approvalLimit);

    int getTeamSize() const;
    double getApprovalLimit() const;
};
