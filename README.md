# Route Optimization Engine 🚗

A **C++ graph-based route optimization system** that computes the shortest path between locations using **Dijkstra and A* algorithms**.

This project demonstrates the use of **graph data structures, shortest path algorithms, priority queues, and the Strategy Design Pattern** to dynamically switch between routing algorithms.

---

##  Features

* Graph-based road network simulation
* Shortest path computation between locations
* Supports **Dijkstra Algorithm**
* Supports **A* Search Algorithm**
* **Strategy Design Pattern** for dynamic algorithm switching
* Optimized using **priority queue (O(E log V))**
* Dynamic edge weight updates to simulate **real-time traffic**

---

##  Algorithms Used

### Dijkstra Algorithm

* Computes shortest path from source to all nodes
* Uses a **priority queue**
* Time Complexity: **O(E log V)**

### A* Algorithm

* Uses **heuristic function** to guide search
* Faster in many routing scenarios
* Commonly used in **GPS navigation systems**

---

##  Project Structure

```
RouteOptimizationEngine
│
├── main.cpp
├── Graph.cpp
├── Graph.h
├── Dijkstra.cpp
├── Dijkstra.h
├── AStar.cpp
├── AStar.h
├── RouteEngine.cpp
├── RouteEngine.h
├── RouteStrategy.h
└── README.md
```

---

## ⚙️ How to Compile

```
g++ main.cpp Graph.cpp Dijkstra.cpp AStar.cpp RouteEngine.cpp -o route
```

---

## ▶️ How to Run

```
./route
```

---

##  Example Input

```
Enter number of locations: 6
Enter number of roads: 6

0 1 4
0 2 2
1 3 5
2 3 8
3 4 6
4 5 3

Source: 0
Destination: 5
Algorithm: Dijkstra
```

---

##  Example Output

```
Optimal Path: 0 2 3 4 5
```

---

##  Design Pattern Used

**Strategy Design Pattern**

This allows dynamic switching between routing algorithms.

Example:

```
RouteEngine -> Dijkstra
RouteEngine -> AStar
```

---

##  Future Improvements

* Real-time traffic simulation
* Map visualization
* Benchmark comparison between algorithms
* Integration with map APIs

---

## Author

**Abhinav Yellamati**

GitHub:
https://github.com/Abhinav-Yellamati

---


