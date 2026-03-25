/*

Aidan Malone
2026
*/

#include "Astar.h"
#include <vector>
#include <algorithm>
#include <cmath>
#include <iostream>

// Heuristic (Manhattan)
int heuristic(Node* a, Node* b)
{
    return abs(a->row - b->row) + abs(a->col - b->col);
}

// Check if node exists in list
bool nodeInList(std::vector<Node*>& list, int row, int col)
{
    for (Node* n : list)
        if (n->row == row && n->col == col)
            return true;
    return false;
}

// Get node with lowest fCost
Node* getLowestFCost(std::vector<Node*>& openList)
{
    Node* best = openList[0];

    for (Node* n : openList)
        if (n->fCost < best->fCost)
            best = n;

    return best;
}

bool astar(Grid& grid, Node* start, Node* goal)
{
    std::vector<Node*> openList;
    std::vector<Node*> closedList;
    std::vector<Node*> allocatedNodes; // only nodes allocated inside this function

    start->gCost = 0;
    start->hCost = heuristic(start, goal);
    start->fCost = start->gCost + start->hCost;

    openList.push_back(start);
    // DO NOT push 'start' into allocatedNodes — caller owns start/goal

    while (!openList.empty())
    {
        Node* current = getLowestFCost(openList);

        // Remove from open list
        openList.erase(
            std::remove(openList.begin(), openList.end(), current),
            openList.end()
        );

        closedList.push_back(current);

        // Goal reached
        if (current->row == goal->row && current->col == goal->col)
        {
            Node* trace = current;

            while (trace != nullptr)
            {
                grid.at(trace->row, trace->col) = 2;
                trace = trace->parent;
            }

            // cleanup only the nodes we allocated here
            for (Node* n : allocatedNodes)
                delete n;

            return true;
        }

        int directions[4][2] =
        {
            {-1,0},{1,0},{0,-1},{0,1}
        };

        for (int i = 0; i < 4; i++)
        {
            int newRow = current->row + directions[i][0];
            int newCol = current->col + directions[i][1];

            if (newRow < 0 || newRow >= (int)grid.getRows() ||
                newCol < 0 || newCol >= (int)grid.getCols())
                continue;

            if (grid.at(newRow, newCol) == 1)
                continue;

            if (nodeInList(closedList, newRow, newCol))
                continue;

            if (nodeInList(openList, newRow, newCol))
                continue;

            Node* neighbour = new Node(newRow, newCol);
            allocatedNodes.push_back(neighbour);

            neighbour->gCost = current->gCost + 1;
            neighbour->hCost = heuristic(neighbour, goal);
            neighbour->fCost = neighbour->gCost + neighbour->hCost;
            neighbour->parent = current;

            openList.push_back(neighbour);
        }
    }

    std::cout << "No path found\n";

    for (Node* n : allocatedNodes)
        delete n;

    return false;
}