#pragma once
#include "Order.hpp"
#include <queue>
#include <mutex>     // ✅ Added
#include <vector>
#include <functional>

class OrderBook {
public:
    OrderBook();     // ✅ Declare constructor
    void addOrder(const Order& order);
    void matchOrders();
private:
    std::priority_queue<Order, std::vector<Order>, 
        std::function<bool(const Order&, const Order&)>> buyOrders;
    std::priority_queue<Order, std::vector<Order>, 
        std::function<bool(const Order&, const Order&)>> sellOrders;

    std::mutex mtx;  // ✅ Needs <mutex>
};
