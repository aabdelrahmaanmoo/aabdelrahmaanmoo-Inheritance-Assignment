#pragma once

class Payroll
{
  public:
    static double GrossToNet(double grossSalary, double taxRate = 0.10)
    {
        return grossSalary * (1 - taxRate);
    }

    static double Annual(double monthlySalary)
    {
        return monthlySalary * 12;
    }
};
