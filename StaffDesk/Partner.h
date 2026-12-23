#pragma once
#include "Manager.h"
#include "EquityHolder.h"

class Partner : public Manager, public EquityHolder
{
  public:
    Partner(std::string fullName, std::string nationalID, int hireYear, double baseSalary, int teamSize, double approvalLimit, double equityPercent, double drawingBalance);

    void PrintCard() const;
};
