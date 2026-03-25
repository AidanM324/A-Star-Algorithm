/*
Aidan Malone
2026
*/

#include <iostream>
#include "Grid.h"
#include "Node.h"
#include "Astar.h"
#include "GridUtils.h"

void runAllTests();

int main()
{
    // Run tests first
    runAllTests();

    std::cout << "\n--- DEMO ---\n";

    Grid grid(20, 20);

    Node* start;
    Node* goal;

    setupDemoGrid(grid, start, goal);

    // call renamed function
    astar(grid, start, goal);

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

    delete start;
    delete goal;

    return 0;
}