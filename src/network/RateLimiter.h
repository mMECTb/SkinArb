#pragma once
#include <chrono>

// Token bucket limiter to respect marketplace API rate limits
class RateLimiter
{
public:
    RateLimiter(int capacity, double tokensPerSecond);
    bool tryAcquire();

private:
    void refill();
    int m_capacity;
    double m_tokens;
    double m_rate;
    std::chrono::steady_clock::time_point m_last;
};
