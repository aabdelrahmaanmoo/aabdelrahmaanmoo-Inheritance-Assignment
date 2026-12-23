#pragma once

class EquityHolder
{
  private:
    double equityPercent;
    double drawingBalance;

  public:
    EquityHolder(double equityPercent, double drawingBalance)
        : equityPercent(equityPercent),
          drawingBalance(drawingBalance)
    {
    }

    double getEquityPercent() const
    {
        return equityPercent;
    }

    double getDrawingBalance() const
    {
        return drawingBalance;
    }

    static double ShareValue(double firmValuation, double equityPercent)
    {
        return firmValuation * equityPercent / 100.0;
    }
};
