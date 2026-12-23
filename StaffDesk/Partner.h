#pragma once
#include "Manager.h"

class Partner : public Manager
{
  private:
    double equityPercent;
    double drawingBalance;

  public:
    Partner(std::string fullName, std::string nationalID, int hireYear, double baseSalary, int teamSize, double approvalLimit, double equityPercent, double drawingBalance);

    double getEquityPercent() const;
    double getDrawingBalance() const;

    void PrintCard() const;
};
