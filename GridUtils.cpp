/*
Aidan Malone
2026
*/

#include "GridUtils.h"

void setupDemoGrid(Grid& grid, Node*& start, Node*& goal)
{
    // Start at top-left, end at bottom-right
    start = new Node(1, 1);
    goal = new Node(18, 18);

    // Initialize the grid to be completely empty first
    for (size_t r = 0; r < grid.getRows(); ++r)
    {
        for (size_t c = 0; c < grid.getCols(); ++c)
        {
            grid.at(r, c) = 0;
        }
    }

    // --- Build a Snake/Zig-zag Maze ---

    // Wall at Row 4: Goes from left to column 16, leaving an opening on the right
    for (int c = 0; c <= 16; ++c)
    {
        grid.at(4, c) = 1;
    }

    // Wall at Row 9: Goes from right to column 3, leaving an opening on the left
    for (int c = 3; c < 20; ++c)
    {
        grid.at(9, c) = 1;
    }

    // Wall at Row 14: Goes from left to column 16, leaving an opening on the right
    for (int c = 0; c <= 16; ++c)
    {
        grid.at(14, c) = 1;
    }

    // Add blockages that force the path to navigate tight corners
    grid.at(5, 15) = 1;
    grid.at(8, 4) = 1;
    grid.at(15, 15) = 1;
    grid.at(16, 17) = 1;
    grid.at(17, 17) = 1;

    // Ensure the start and goal spots are explicitly safe and unblocked
    grid.at(start->row, start->col) = 0;
    grid.at(goal->row, goal->col) = 0;
}