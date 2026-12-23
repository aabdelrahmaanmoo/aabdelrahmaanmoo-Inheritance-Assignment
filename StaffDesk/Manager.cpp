#include "Manager.h"

Manager::Manager(std::string fullName, std::string nationalID, int hireYear, double baseSalary, int teamSize, double approvalLimit)
    : Employee(fullName, nationalID, hireYear, baseSalary),
      teamSize(teamSize),
      approvalLimit(approvalLimit)
{
}

int Manager::getTeamSize() const
{
    return teamSize;
}

double Manager::getApprovalLimit() const
{
    return approvalLimit;
}
