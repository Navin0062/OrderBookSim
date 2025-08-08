#pragma once
#include <chrono>

enum class Side { BUY, SELL };

struct Order {
    int id;
    Side side;
    double price;
    int quantity;
    std::chrono::time_point<std::chrono::high_resolution_clock> timestamp;
};
