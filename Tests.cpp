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
    // Define ANSI color codes
    const char* RESET   = "\033[0m";
    const char* RED     = "\033[31m"; // For walls
    const char* GREEN   = "\033[32m"; // For the path
    const char* CYAN    = "\033[36m"; // For start
    const char* MAGENTA = "\033[35m"; // For end
    const char* GRAY    = "\033[90m"; // For empty space

    for (size_t i = 0; i < grid.getRows(); ++i)
    {
        for (size_t j = 0; j < grid.getCols(); ++j)
        {
            if (i == start->row && j == start->col)
                std::cout << CYAN << "S " << RESET;
            else if (i == goal->row && j == goal->col)
                std::cout << MAGENTA << "E " << RESET;
            else if (grid.at(i, j) == 1)
                std::cout << RED << "# " << RESET;
            else if (grid.at(i, j) == 2)
                std::cout << GREEN << "* " << RESET;
            else
                std::cout << GRAY << ". " << RESET;
        }
        std::cout << "\n";
    }
}

void testSimplePath()
{
    Grid grid(20, 20); // Updated to 20x20
    Node* start = new Node(0, 0);
    Node* goal = new Node(19, 19); // Target opposite corner

    bool result = astar(grid, start, goal);
    printResult("Simple Path", result);

    printGridWithMarkers(grid, start, goal);
    std::cout << "\n";

    delete start;
    delete goal;
}

void testBlockedPath()
{
    Grid grid(20, 20); // Updated to 20x20

    // Build a solid wall across the entire middle row
    for (int i = 0; i < 20; i++)
        grid.at(10, i) = 1;

    Node* start = new Node(0, 0);
    Node* goal = new Node(19, 19);

    bool result = astar(grid, start, goal);
    printResult("Blocked Path", !result);

    printGridWithMarkers(grid, start, goal);
    std::cout << "\n";

    delete start;
    delete goal;
}

void testStartEqualsGoal()
{
    Grid grid(20, 20); // Updated to 20x20
    Node* start = new Node(10, 10);
    Node* goal = new Node(10, 10);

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