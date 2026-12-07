#pragma once
#include "HttpClient.h"
#include "RateLimiter.h"

class LisSkinsProvider : public QObject
{
    Q_OBJECT
public:
    explicit LisSkinsProvider(QObject *parent = nullptr);
    void fetchPrices();

signals:
    void pricesReceived(const QByteArray &json);

private:
    HttpClient m_client;
    RateLimiter m_limiter{5, 1.0};
};
