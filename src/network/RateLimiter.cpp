#include "RateLimiter.h"
#include <algorithm>

RateLimiter::RateLimiter(int capacity, double tokensPerSecond)
    : m_capacity(capacity), m_tokens(capacity), m_rate(tokensPerSecond),
      m_last(std::chrono::steady_clock::now()) {}

void RateLimiter::refill()
{
    auto now = std::chrono::steady_clock::now();
    double elapsed = std::chrono::duration<double>(now - m_last).count();
    m_tokens = std::min<double>(m_capacity, m_tokens + elapsed * m_rate);
    m_last = now;
}

bool RateLimiter::tryAcquire()
{
    refill();
    if (m_tokens < 1.0)
        return false;
    m_tokens -= 1.0;
    return true;
}
