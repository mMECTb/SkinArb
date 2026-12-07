#pragma once

struct Fees
{
    double buyFee;   // e.g. 0.0 for LIS-SKINS purchase
    double sellFee;  // e.g. 0.05 for CS:GO Market sale
};

class ProfitCalculator
{
public:
    explicit ProfitCalculator(Fees fees) : m_fees(fees) {}
    double profit(double buyPrice, double sellPrice) const;
    double profitPercent(double buyPrice, double sellPrice) const;

private:
    Fees m_fees;
};
