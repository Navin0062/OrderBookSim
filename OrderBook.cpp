#include "OrderBook.hpp"
#include <iostream>
#include <mutex>     // ✅ Added

// Comparators
bool buyComparator(const Order& a, const Order& b) {
    return (a.price < b.price) || 
           (a.price == b.price && a.timestamp > b.timestamp);
}

bool sellComparator(const Order& a, const Order& b) {
    return (a.price > b.price) || 
           (a.price == b.price && a.timestamp > b.timestamp);
}

OrderBook::OrderBook() :
    buyOrders(buyComparator),
    sellOrders(sellComparator) {}

void OrderBook::addOrder(const Order& order) {
    std::lock_guard<std::mutex> lock(mtx);
    if (order.side == Side::BUY) {
        buyOrders.push(order);
    } else {
        sellOrders.push(order);
    }
}

void OrderBook::matchOrders() {
    std::lock_guard<std::mutex> lock(mtx);
    while (!buyOrders.empty() && !sellOrders.empty() &&
           buyOrders.top().price >= sellOrders.top().price) {

        Order buy = buyOrders.top();
        Order sell = sellOrders.top();
        buyOrders.pop();
        sellOrders.pop();

        int tradedQty = std::min(buy.quantity, sell.quantity);
        std::cout << "Matched: BuyID=" << buy.id
                  << " SellID=" << sell.id
                  << " Qty=" << tradedQty
                  << " Price=" << sell.price << std::endl;
    }
}
