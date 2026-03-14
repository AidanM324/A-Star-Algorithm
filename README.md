# C++ProjectAM

# A* Pathfinding Algorithm in Modern C++

**Student:** Aidan Malone  
**Module:** C++ Programming  
**Lecturer:** Michelle Lynch  
**Academic Year:** 2025–2026  

---

# 1. Project Overview

The aim of this project is to design and implement a **modern C++ console application** that demonstrates the **A\* pathfinding algorithm**.

A* is a widely used algorithm for solving shortest path problems and is commonly used in:

- Robotics
- Artificial Intelligence
- Video games
- Navigation systems

The program represents an environment as a **grid-based map** containing:

- A start node
- A goal node
- Obstacles or walls

The algorithm searches the grid and determines the most efficient path between the start node and goal node using a **heuristic-based evaluation function**.

The project focuses on:

- Modern C++ programming practices
- Object-oriented design
- Modular code organisation
- Use of the C++ Standard Library
- Incremental development and debugging

---

# 2. Background – A* Algorithm

The **A\*** algorithm evaluates nodes using the following cost function:

f(n) = g(n) + h(n)


Where:

| Variable | Meaning |
|--------|--------|
| g(n) | Distance from start node to current node |
| h(n) | Estimated distance from current node to goal |
| f(n) | Estimated total path cost |

The algorithm selects the node with the **lowest f(n)** value and continues exploring until the goal is reached.

---

## Manhattan Distance Heuristic

For this project the **Manhattan Distance heuristic** was used.


h(n) = |x1 - x2| + |y1 - y2|


This heuristic works well in grid environments where movement occurs only in four directions:

- Up
- Down
- Left
- Right

---

# 3. System Design

## Grid Representation

The environment is represented as a **2D grid**.

Each cell may represent:

- Walkable space
- Obstacle
- Start node
- Goal node

Example grid:

S . . . #
. # . . .
. # . # .
. . . # G


Where:

| Symbol | Meaning |
|------|------|
| S | Start node |
| G | Goal node |
| # | Obstacle |
| . | Walkable cell |

---

## Node Structure

Each grid cell is represented using a **Node structure**.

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



Each node stores:

Its position in the grid

The cost from the start node

The heuristic distance to the goal

The total evaluation cost

A pointer to its parent node

The parent pointer allows the final path to be reconstructed once the goal is reached.

# 4. Data Structures Used

The implementation uses several components from the C++ Standard Library.

| Data Structure        | Purpose                        |
| --------------------- | ------------------------------ |
| `std::vector`         | Store nodes and grid data      |
| `std::priority_queue` | Select node with lowest cost   |
| `std::algorithm`      | Searching and sorting          |
| `std::abs()`          | Manhattan distance calculation |


Using STL containers improves performance and code maintainability.

# 5. Development Process

The project was developed incrementally to allow testing and debugging at each stage.

## Stage 1 – Grid Implementation

The first step was implementing a grid system that represents the environment.

This included:

Creating a grid representation

Defining walkable and blocked cells

Printing the grid to the console

This allowed early visualisation of the environment.

## Stage 2 – Node and Heuristic Implementation

A Node structure was created and a heuristic function implemented.

**Example heuristic function:**

int heuristic(Node* a, Node* b)
{
    return abs(a->row - b->row) + abs(a->col - b->col);
}

This calculates the Manhattan distance between two nodes.

## Stage 3 – Greedy Pathfinding Prototype

Before implementing the full A* algorithm, a Greedy Best-First Search prototype was created.

This simplified algorithm allowed testing of:

Node expansion

Heuristic behaviour

Grid traversal

Although greedy search does not guarantee the optimal path, it helped validate the path exploration logic.

## Stage 4 – Node List Management

Helper functions were implemented to manage node lists.

**Example function:**

bool nodeInList(std::vector<Node*>& list, int row, int col)
{
    for (Node* n : list)
    {
        if (n->row == row && n->col == col)
        {
            return true;
        }
    }

    return false;
}

This function checks if a node already exists in a list and prevents duplicates.

##** Stage 5 – Path Reconstruction**

Once the goal node is reached, the shortest path is reconstructed by following the **parent pointers**.

Example concept:

Goal -> Parent -> Parent -> Parent -> Start

The path is then reversed and displayed in the output grid.

# 6. Program Output

Example output:

Grid:

S . . . #
. # . . .
. # . # .
. . . # G

Path Found:

S * * * #
. # . * .
. # . # *
. . . # G

The symbol * represents the path discovered by the algorithm.

# **7. Testing and Validation**

Several test cases were used to validate the algorithm.

| Test Case     | Description                             |
| ------------- | --------------------------------------- |
| Empty Grid    | Basic pathfinding validation            |
| Obstacle Grid | Ensures path avoids obstacles           |
| Blocked Path  | Algorithm correctly detects no solution |
| Large Grid    | Tests algorithm scalability             |


These tests confirmed that the algorithm behaves correctly under different scenarios.

# **8. Design Decisions**

Several design decisions were made during development.

## Object-Oriented Structure

The program was divided into logical components such as:

Grid management

Node representation

Pathfinding logic

This improves maintainability and readability.

## **Manhattan Distance**

Manhattan distance was chosen because the grid restricts movement to four directions.

This heuristic is simple and computationally efficient.

## **Incremental Development**

The algorithm was implemented gradually:

**1.**Grid representation

**2.**Node structure

**3.**Heuristic calculation

**4.**Greedy prototype

**5.**Full pathfinding logic

This approach simplified debugging and testing.

# **9. Project Management**

Development was organised across multiple lab sessions.

Typical workflow:

**1.**Implement small feature

**2.**Test functionality

**3.**Debug issues

**4.**Demonstrate progress

Example development timeline:

| Week   | Progress                     |
| ------ | ---------------------------- |
| Week 1 | Grid implementation          |
| Week 2 | Node structure and heuristic |
| Week 3 | Greedy pathfinding prototype |
| Week 4 | Node management functions    |
| Week 5 | Testing and debugging        |

# **10. Reflection**

One of the main challenges in this project was understanding how nodes interact within the algorithm and how the heuristic influences node selection.

Initial implementations produced issues where nodes were repeatedly inserted into lists, which caused incorrect behaviour. Implementing helper functions to check for duplicates solved this problem.

Another challenge was organising the code into smaller modules instead of writing a single large program. Using modular design improved readability and maintainability.

Through this project I improved my understanding of:

Algorithm design

C++ Standard Library usage

Debugging complex program logic

Structuring larger C++ programs

If continuing the project further, I would implement graphical visualisation and support for diagonal movement.

# **11. Use of AI Tools**

AI tools were used as learning support during development.

AI assistance included:

Understanding the A* algorithm

Explaining C++ syntax

Debugging small sections of code

All code was reviewed and adapted to ensure full understanding before being included in the project.

# **12. References**

Hart, P., Nilsson, N., Raphael, B. (1968).
A Formal Basis for the Heuristic Determination of Minimum Cost Paths.

C++ Reference Documentation
https://en.cppreference.com

Module lecture materials.
