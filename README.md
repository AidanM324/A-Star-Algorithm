# A* Pathfinding Algorithm in Modern C++

**Student:** Aidan Malone  
**Module:** C++ Programming  
**Lecturer:** Michelle Lynch  
**Academic Year:** 2025–2026  

---

# Overview

The aim of this project was to design and implement the **A\* pathfinding algorithm** using modern C++. The algorithm is used to determine the shortest path between two points within a grid-based environment containing obstacles.

The system models a 2D grid where each cell represents either a walkable space, an obstacle, a start node, or a goal node. The program searches through this grid and determines an optimal route from the start to the goal, if one exists.

This project demonstrates both **algorithmic understanding** and **software engineering practices**, including modular design, use of the C++ Standard Library, and incremental development.

---

# Features

The system includes several key features that support both functionality and clarity:

- A grid-based environment with obstacles  
- Full implementation of the A* pathfinding algorithm  
- Use of the Manhattan distance heuristic  
- Modular structure separating grid, node, and algorithm logic  
- Console-based visual output of the discovered path  
- Built-in test cases to validate correctness  

---

# Demo

The following screenshots illustrate the progression of the project:

### Initial Grid Setup
![Initial Grid](InitialGrid.png)

This image display the initial grid that I was aiming to develop,
It contains a simple 10x10 grid with a start and end goal.

### Intermediate Development Stage
![Intermediate Output](GreedyPath.png)

This images displays the mid portion of my development,
I began implementing a Greedy Path output first to create a base to create my A* algorithm,
The Greedy Path algorithm filters down through each row checking if the grid is either 1 or 2 ( 2 being a wall ),
If there is a wall it will then filter the column,
Once is has reached the same row as the end Goal it filters each column until the end point is reached.



### Final A* Path Output
![Final Output](PathfindingDemo.png)

The final image incorperates my completed project.
Showing a working A* Algorithm and the time it took to find the goal.

These demonstrate how the system evolved from a simple grid representation to a fully functioning pathfinding solution.

---

# How It Works

The A* algorithm evaluates nodes using a cost function:

**f(n) = g(n) + h(n)**


Where:

- **g(n)** represents the distance from the start node  
- **h(n)** represents the estimated distance to the goal  
- **f(n)** represents the total estimated cost  

The algorithm begins at the start node and repeatedly selects the node with the lowest cost from a list of candidates. It then explores neighbouring nodes and updates their costs accordingly. This process continues until the goal node is reached or no valid path exists.

Once the goal is reached, the algorithm reconstructs the path by following parent pointers from the goal back to the start.

---

# Code Highlights / Important Code Walkthrough

A key part of the implementation is the heuristic function:

```cpp
int heuristic(Node* a, Node* b)
{
    return abs(a->row - b->row) + abs(a->col - b->col);
}
```
This function calculates the Manhattan distance between two nodes. It is appropriate because movement in the grid is limited to four directions.

---

The Node structure is central to the algorithm:

```cpp
struct Node
{
    int row;
    int col;
    int gCost;
    int hCost;
    int fCost;
    Node* parent;
};
```

Each node stores its position, cost values, and a pointer to its parent. The parent pointer allows the algorithm to reconstruct the final path once the goal is reached.

---

The core of the algorithm operates in a loop:

```cpp
while (!openList.empty())
{
    Node* current = getLowestFCost(openList);
}
```

The algorithm selects the most promising node (lowest cost), explores its neighbours, and continues until a solution is found.

---

Path reconstruction is achieved by backtracking:

```cpp
while (trace != nullptr)
{
    grid.at(trace->row, trace->col) = 2;
    trace = trace->parent;
}
```

This marks the shortest path from the goal back to the start.

---

## Testing

Testing was carried out using several scenarios to validate correctness.

| Test Case         | Description                             |
| ----------------- | --------------------------------------- |
| Simple Path       | Empty grid with a valid path            |
| Blocked Path      | Grid where no path exists               |
| Start Equals Goal | Edge case where no movement is required |

**Example Output**

The tests are executed before the main program runs, ensuring that the algorithm is functioning correctly before demonstrating the final output.

![Simple Path Test](SimplePathTest.png)

![Blocked Path Test](BlockedPath.png)

![Equal Goal Test](EqualGoal.png)

---

## Design Choices

Several important design decisions were made during development.

The grid is implemented using a 1D vector, with indexing handled using:

```cpp
index = row * cols + col
```

This approach improves memory efficiency and cache performance compared to a 2D array.

---

The algorithm uses std::vector for managing open and closed lists. While not the most optimal choice for large-scale systems, it was selected for simplicity and readability, which is appropriate for an academic project.

---

The Manhattan distance heuristic was chosen because movement is restricted to four directions. This heuristic guarantees an optimal path and is computationally efficient.

---

The program is structured into separate components:

Node (data structure)
Grid (environment handling)
A* algorithm (core logic)
Tests (validation)
Main (execution and output)

This separation improves maintainability and clarity.

---

## Possible Future Work

There are several potential improvements that could extend the project:

Support for diagonal movement
Implementation of weighted nodes
Graphical visualisation of the grid
Use of priority queues for optimisation
Larger and more complex test environments

---

# Reflections and Lessons Learned

## Problems Encountered

During development, several challenges were encountered.

One issue involved duplicate nodes being added to lists, which affected the correctness of the algorithm. This was resolved by implementing checks to ensure nodes were not reinserted.

Another challenge was debugging the algorithm logic, particularly when tracking how nodes were explored. This was addressed by improving the structure of the code and using visual output for debugging.

Managing dynamic memory also required careful handling to avoid leaks and ensure proper cleanup.

---

## Learning Outcomes

This project provided valuable learning experiences in several areas:

Understanding and implementing the A* algorithm
Using the C++ Standard Library effectively
Debugging complex algorithmic behaviour
Structuring code using modular design principles

It also reinforced the importance of incremental development and testing.

---

## References

Hart, Nilsson, Raphael (1968) – A Formal Basis for the Heuristic Determination of Minimum Cost Paths

https://en.cppreference.com

https://www.datacamp.com/tutorial/a-star-algorithm

https://www.geeksforgeeks.org/dsa/a-search-algorithm/

Lecture notes and materials provided by Michelle Lynch, Atlantic TU.

---

## Use of AI Tools

AI tools, including ChatGPT and GitHub Copilot, were used as learning aids throughout the project.

**They were used to:**

Clarify algorithm concepts
Assist with debugging
Provide explanations of code behaviour

All generated content was reviewed, adapted, and fully understood before being included in the project.
