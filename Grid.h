/*

Aidan Malone
2026
*/

#ifndef GRID_H
#define GRID_H

#include <vector>
#include <cstddef>

class Grid {
private:
    std::vector<int> data;
    size_t rows;
    size_t cols;

public:
    // Constructor
    Grid(size_t r, size_t c);

    // Element access
    int& at(size_t r, size_t c);
    const int& at(size_t r, size_t c) const;

    // Resize grid
    void resize(size_t new_rows, size_t new_cols);

    // Getters
    size_t getRows() const;
    size_t getCols() const;

    // Debug print
    void print() const;
};

#endif
