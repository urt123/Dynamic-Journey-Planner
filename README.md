# Dynamic-Journey-Planner
A C++ based Dynamic Journey Planner using BFS, DFS, Dijkstra’s, Bellman-Ford, and Greedy Fractional Knapsack algorithms for route planning and shopping optimization.
# Dynamic Journey Planner 🚗

## 📌 Project Overview
Dynamic Journey Planner is a C++ based application designed to help travelers find efficient routes between cities based on different travel conditions. It uses graph algorithms to determine suitable paths and includes a shopping optimization feature using the Greedy Fractional Knapsack algorithm.

## ✨ Features
- **Breadth-First Search (BFS):** Explores routes when travel costs between cities are equal.
- **Depth-First Search (DFS):** Traverses cities for alternative journey planning.
- **Dijkstra’s Algorithm:** Finds minimum-cost paths when edge weights are non-negative.
- **Bellman-Ford Algorithm:** Calculates minimum-cost paths and detects negative-weight cycles.
- **Shopping Optimization:** Uses the Fractional Knapsack approach to maximize total shopping value within a specified weight limit.
- **Interactive Console Interface:** Takes user input for cities, paths, costs, and shopping preferences.

## 🛠️ Technologies Used
- C++
- Standard Template Library (STL)
- Graph Algorithms
- Greedy Algorithm

## 🧠 Algorithms Implemented

| Algorithm | Purpose |
|---|---|
| BFS | Graph traversal for equal-cost paths |
| DFS | Graph traversal for alternative routes |
| Dijkstra | Minimum-cost path calculation |
| Bellman-Ford | Minimum-cost path calculation with negative-weight cycle detection |
| Fractional Knapsack | Shopping value optimization |

## 🚀 How to Run

### 1. Clone the Repository
```bash
git clone https://github.com/your-username/Dynamic-Journey-Planner.git
```

### 2. Navigate to the Project Directory
```bash
cd Dynamic-Journey-Planner
```

### 3. Compile the Code
```bash
g++ main.cpp -o journey_planner
```

### 4. Run the Program
```bash
./journey_planner
```

For Windows:
```bash
journey_planner.exe
```

## 🎮 How It Works
1. Select a journey planning scenario.
2. Enter the number of cities and paths.
3. Provide the city connections and travel costs where required.
4. Choose the starting city.
5. View the graph traversal or minimum-cost path results.
6. Enter your shopping bag's weight limit.
7. Get the maximum shopping value within the weight limit.

## 📚 Learning Outcomes
- Understanding graph representation using adjacency lists.
- Implementing fundamental graph traversal and shortest-path algorithms.
- Applying greedy optimization techniques.
- Working with C++ STL containers such as vectors, lists, pairs, and stacks.

Course: Computer Algorithm Sessional

⭐ If you find this project interesting, feel free to explore the repository!
