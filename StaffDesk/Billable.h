#pragma once

class Billable
{
  public:
    double ApplyTax(double amount, double taxRate = 0.14) const
    {
        return amount * (1 - taxRate);
    }
};
