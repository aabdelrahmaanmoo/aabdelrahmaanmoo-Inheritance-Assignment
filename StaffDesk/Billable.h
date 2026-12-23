#pragma once

class Billable
{
  public:
    static double ApplyTax(double amount, double rate = 0.14)
    {
        return amount * (1 - rate);
    }
};
