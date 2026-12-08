#include "ProfitCalculator.h"
#include <stdexcept>

ProfitCalculator::ProfitCalculator(Fees fees) : m_fees(fees)
{
    if (fees.buyFee < 0 || fees.buyFee >= 1 || fees.sellFee < 0 || fees.sellFee >= 1)
        throw std::invalid_argument("Fee must be in range [0, 1)");
}
#include <stdexcept>

ProfitCalculator::ProfitCalculator(Fees fees) : m_fees(fees)
{
    if (fees.buyFee < 0 || fees.buyFee >= 1 || fees.sellFee < 0 || fees.sellFee >= 1)
        throw std::invalid_argument("Fee must be in range [0, 1)");
}

double ProfitCalculator::profit(double buyPrice, double sellPrice) const
{
    return sellPrice * (1.0 - m_fees.sellFee) - buyPrice * (1.0 + m_fees.buyFee);
}

double ProfitCalculator::profitPercent(double buyPrice, double sellPrice) const
{
    return buyPrice > 0 ? profit(buyPrice, sellPrice) / buyPrice * 100.0 : 0.0;
}
