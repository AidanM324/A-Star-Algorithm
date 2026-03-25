/*
Aidan Malone
2026
*/

#include <iostream>
#include <chrono> // Added for timing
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

    // Call renamed function and measure time
    auto startTime = std::chrono::high_resolution_clock::now();
    
    astar(grid, start, goal);
    
    auto endTime = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double, std::milli> duration = endTime - startTime;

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

    // Print the time taken at the very bottom
    std::cout << "\nPathfinding completed in: " << duration.count() << " ms\n";

    delete start;
    delete goal;

    return 0;
}