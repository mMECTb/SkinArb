#pragma once
#include <QString>
#include <vector>
#include <algorithm>

struct Lot
{
    QString name;
    double buyPrice;
    double sellPrice;
    double profit;
};

// In-memory storage of lots with sorting by profit
class LotStore
{
public:
    void replaceAll(std::vector<Lot> lots) { m_lots = std::move(lots); }
    void sortByProfit()
    {
        std::sort(m_lots.begin(), m_lots.end(),
                  [](const Lot &a, const Lot &b) { return a.profit > b.profit; });
    }
    const std::vector<Lot> &lots() const { return m_lots; }

private:
    std::vector<Lot> m_lots;
};
