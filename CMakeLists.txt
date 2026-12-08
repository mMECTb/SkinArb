cmake_minimum_required(VERSION 3.21)
project(SkinArb LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS Core Network Quick)

add_executable(SkinArb
    src/main.cpp
    src/network/HttpClient.cpp
    src/network/RateLimiter.cpp
    src/core/ProfitCalculator.cpp
)

target_link_libraries(SkinArb PRIVATE Qt6::Core Qt6::Network Qt6::Quick)
