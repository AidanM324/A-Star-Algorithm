/*

Aidan Malone
2026
*/

#ifndef ASTAR_H
#define ASTAR_H

#include "Grid.h"
#include "Node.h"

// Primary API: renamed from `greedyPath` to `astar`
bool astar(Grid& grid, Node* start, Node* goal);

#endif