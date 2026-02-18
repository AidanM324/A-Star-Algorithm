/*
Aidan Malone
2026
*/

#include "Grid.h"
#include <iostream>
#include <stdexcept>
#include <algorithm>

Grid::Grid(size_t r, size_t c)
    : rows(r), cols(c), data(r* c, 0) {}

int& Grid::at(size_t r, size_t c) {
    if (r >= rows || c >= cols) {
        throw std::out_of_range("Grid indices out of range");
    }
    return data[r * cols + c];
}

const int& Grid::at(size_t r, size_t c) const {
    if (r >= rows || c >= cols) {
        throw std::out_of_range("Grid indices out of range");
    }
    return data[r * cols + c];
}

void Grid::resize(size_t new_rows, size_t new_cols) {
    std::vector<int> new_data(new_rows * new_cols, 0);

    for (size_t i = 0; i < std::min(rows, new_rows); ++i) {
        for (size_t j = 0; j < std::min(cols, new_cols); ++j) {
            new_data[i * new_cols + j] = at(i, j);
        }
    }

    data = std::move(new_data);
    rows = new_rows;
    cols = new_cols;
}

size_t Grid::getRows() const {
    return rows;
}

size_t Grid::getCols() const {
    return cols;
}

void Grid::print() const {
    for (size_t i = 0; i < rows; ++i) {
        for (size_t j = 0; j < cols; ++j) {
            if (at(i, j) == 1)
                std::cout << "# ";
            else
                std::cout << ". ";
        }
        std::cout << '\n';
    }
}