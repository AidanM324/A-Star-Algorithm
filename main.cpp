/*
Aidan Malone
2026
*/

#include <iostream>
#include "Grid.h"

int main() {
    Grid grid(20, 20);

    // Creating some walls
    grid.at(13, 1) = 1;
    grid.at(13, 2) = 1;
    grid.at(13, 3) = 1;

    grid.at(13, 13) = 1;
    grid.at(13, 14) = 1;
    grid.at(13, 15) = 1;


    grid.at(6, 5) = 1;
    grid.at(6, 6) = 1;

    grid.at(6, 12) = 1;
    grid.at(6, 13) = 1;

    grid.print();

    return 0;
}