#include "ProfitCalculator.h"

double ProfitCalculator::profit(double buyPrice, double sellPrice) const
{
    return sellPrice * (1.0 - m_fees.sellFee) - buyPrice * (1.0 + m_fees.buyFee);
}

double ProfitCalculator::profitPercent(double buyPrice, double sellPrice) const
{
    return buyPrice > 0 ? profit(buyPrice, sellPrice) / buyPrice * 100.0 : 0.0;
}
