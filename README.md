# SkinArb

Desktop application for finding arbitrage opportunities between CS2 skin marketplaces (LIS-SKINS, CS:GO Market).

## Features
- Fetching item prices from LIS-SKINS and CS:GO Market REST APIs
- Profit calculation taking marketplace fees into account
- In-memory processing and sorting of tens of thousands of lots
- Qt/QML table with filtering and color highlighting of profitable deals

## Tech stack
- C++17, Qt 6 (Core, Network, Quick/QML)
- CMake 3.21+
- nlohmann/json

## Build
```bash
cmake -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build
./build/SkinArb
```

## Team
Student project group KIUKI-23-2, NURE.
