/*
Aidan Malone
2026
*/

#include "GridUtils.h"
#include <vector>

void setupDemoGrid(Grid& grid, Node*& start, Node*& goal)
{
    // place start near top-left and goal near bottom-right to show full 20x20 demo
    start = new Node(1, 1);
    goal = new Node(18, 18);

    // Corridor: go down column 1 then right along row 18 to guarantee a path
    std::vector<std::pair<int, int>> corridor;
    for (int r = start->row; r <= goal->row; ++r)
        corridor.emplace_back(r, start->col);
    for (int c = start->col; c <= goal->col; ++c)
        corridor.emplace_back(goal->row, c);

    // Build tidy wall lines across the full grid but leave corridor/holes open.
    // This will make the demo visibly use the 20x20 grid while keeping the path reachable.
    for (size_t r = 0; r < grid.getRows(); ++r)
    {
        for (size_t c = 0; c < grid.getCols(); ++c)
        {
            // default to empty
            grid.at(r, c) = 0;

            // a few horizontal lines with single openings
            if ((r == 3 && c >= 2 && c <= 16 && c != 8) ||
                (r == 12 && c >= 4 && c <= 14 && c != 9))
            {
                grid.at(r, c) = 1;
            }

            // a vertical line with an opening
            if ((c == 10 && r >= 5 && r <= 15 && r != 11))
            {
                grid.at(r, c) = 1;
            }

            // a small staggered cluster for variety
            if ((r == 14 && c == 4) || (r == 15 && c == 5) || (r == 16 && c == 6))
            {
                grid.at(r, c) = 1;
            }
        }
    }

    // Clear corridor cells (guaranteed clear path)
    for (auto& p : corridor)
        grid.at(p.first, p.second) = 0;

    // Ensure start and goal are clear
    grid.at(start->row, start->col) = 0;
    grid.at(goal->row, goal->col) = 0;
}