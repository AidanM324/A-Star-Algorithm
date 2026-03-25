/*
Aidan Malone
2026
*/

#include <iostream>
#include <string>
#include "Grid.h"
#include "Node.h"
#include "Astar.h"

void printResult(std::string name, bool result)
{
    std::cout << (result ? "[PASS] " : "[FAIL] ") << name << "\n";
}

static void printGridWithMarkers(const Grid& grid, Node* start, Node* goal)
{
    for (size_t i = 0; i < grid.getRows(); ++i)
    {
        for (size_t j = 0; j < grid.getCols(); ++j)
        {
            if (i == start->row && j == start->col)
                std::cout << "S ";
            else if (i == goal->row && j == goal->col)
                std::cout << "E ";
            else if (grid.at(i, j) == 1)
                std::cout << "# ";
            else if (grid.at(i, j) == 2)
                std::cout << "* ";
            else
                std::cout << ". ";
        }
        std::cout << "\n";
    }
}

void testSimplePath()
{
    Grid grid(5, 5);
    Node* start = new Node(0, 0);
    Node* goal = new Node(4, 4);

    bool result = astar(grid, start, goal);
    printResult("Simple Path", result);

    printGridWithMarkers(grid, start, goal);
    std::cout << "\n";

    delete start;
    delete goal;
}

void testBlockedPath()
{
    Grid grid(5, 5);

    for (int i = 0; i < 5; i++)
        grid.at(2, i) = 1;

    Node* start = new Node(0, 0);
    Node* goal = new Node(4, 4);

    bool result = astar(grid, start, goal);
    printResult("Blocked Path", !result);

    printGridWithMarkers(grid, start, goal);
    std::cout << "\n";

    delete start;
    delete goal;
}

void testStartEqualsGoal()
{
    Grid grid(5, 5);
    Node* start = new Node(2, 2);
    Node* goal = new Node(2, 2);

    bool result = astar(grid, start, goal);
    printResult("Start Equals Goal", result);

    printGridWithMarkers(grid, start, goal);
    std::cout << "\n";

    delete start;
    delete goal;
}

void runAllTests()
{
    testSimplePath();
    testBlockedPath();
    testStartEqualsGoal();
}