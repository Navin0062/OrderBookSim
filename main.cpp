#include "OrderBook.hpp"
#include <thread>     // ✅ Added
#include <random>
#include <chrono>     // ✅ Added

int main() {
    OrderBook ob;

    auto orderProducer = [&ob]() {
        int id = 1;
        std::default_random_engine gen;
        std::uniform_real_distribution<double> priceDist(90.0, 110.0);
        std::uniform_int_distribution<int> qtyDist(1, 10);

        while (true) {
            Order o{id++, 
                    (id % 2 == 0) ? Side::BUY : Side::SELL,
                    priceDist(gen),
                    qtyDist(gen),
                    std::chrono::high_resolution_clock::now()};
            ob.addOrder(o);
            std::this_thread::sleep_for(std::chrono::milliseconds(100)); // ✅ Works now
        }
    };

    auto matcher = [&ob]() {
        while (true) {
            ob.matchOrders();
            std::this_thread::sleep_for(std::chrono::milliseconds(50)); // ✅ Works now
        }
    };

    std::thread producer(orderProducer); // ✅ Works now
    std::thread consumer(matcher);

    producer.join();
    consumer.join();
}
