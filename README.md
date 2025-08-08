<h1 align="center">🌟 OrderBookSim 🌟</h1>
<p align="center">
  <b>Real-Time Multithreaded Financial Order Book Simulator</b><br>
  Simulate, visualize, and analyze live order matching with efficient C++ concurrency and data structures.
</p>

<p align="center">
  <img src="https://img.shields.io/badge/Language-C++-blue?logo=c%2b%2b" />
  <img src="https://img.shields.io/badge/Threads-Multithreaded-green" />
  <img src="https://img.shields.io/badge/License-Educational-lightgrey" />
</p>

<p align="center">
  <img src="Screenshot%202025-08-08%20142555.png" alt="OrderBookSim Screenshot" width="600"/>
</p>

---

## 📈 Overview

**OrderBookSim** is a visually engaging, multithreaded C++ simulation of a financial order book. It demonstrates real-time matching of buy and sell orders, leveraging priority queues and thread synchronization for speed and realism.

---

## 🚀 Features

- ⚡ **Live Order Matching:** Real-time simulation of order flow.
- 🧵 **Multithreaded:** Producer and matcher threads for concurrency.
- 🎛️ **Customizable:** Easily adjust price and quantity ranges.
- 🏎️ **Efficient:** Fast order selection using priority queues.
- 🔒 **Thread-Safe:** Robust synchronization for safe concurrent access.

---

## 🛠️ How It Works

- **Order Producer:** Randomly generates buy/sell orders with price and quantity.
- **Order Matcher:** Continuously matches compatible buy/sell orders.
- **Thread Safety:** Uses mutexes to ensure safe concurrent access.

---

## 📦 File Structure

```
├── main.cpp
├── Order.hpp
├── OrderBook.cpp
├── OrderBook.hpp
├── README.md
└── Screenshot 2025-08-08 142555.png
```

---

## 🏁 Getting Started

1. **Clone the repository**
   ```sh
   git clone <your-repo-url>
   cd OrderBookSim
   ```

2. **Build and Run**
   ```sh
   g++ -std=c++17 main.cpp OrderBook.cpp -o OrderBookSim -lpthread
   ./OrderBookSim
   ```

---

## 🖼️ Screenshot

<p align="center">
  <img src="Screenshot%202025-08-08%20142555.png" alt="OrderBookSim Screenshot" width="600"/>
</p>

---

## 📚 Code Overview

- [`Order.hpp`](Order.hpp): Defines the `Order` struct and `Side` enum.
- [`OrderBook.hpp`](OrderBook.hpp): Declares the `OrderBook` class.
- [`OrderBook.cpp`](OrderBook.cpp): Implements order matching logic.
- [`main.cpp`](main.cpp): Entry point, sets up threads for producing and matching orders.

---

## 💡 Example Output

```
Matched: BuyID=2 SellID=3 Qty=5 Price=97.23
Matched: BuyID=4 SellID=5 Qty=2 Price=101.45
...
```

---

## 📝 License

This project is for educational purposes.

---

## 👤 Author

- **NAVIN KUMAR**