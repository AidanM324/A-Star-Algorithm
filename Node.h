/*

Aidan Malone
2026
*/

#ifndef NODE_H
#define NODE_H

struct Node {
    int row;
    int col;

    int gCost; // distance from start
    int hCost; // heuristic distance to goal
    int fCost; // total cost

    Node* parent;

    Node(int r, int c)
        : row(r), col(c),
        gCost(0), hCost(0), fCost(0),
        parent(nullptr) {}
};

#endif