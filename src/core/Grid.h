/**
 * @file Grid.h
 * @brief Defines the grid class, that will manage the state of conway's
 *        game of life. 
 *
 * Class that represents a fixed 2D grid of cells that will host entities.
 * This is where the logic of the simulation lives. 
 *
 */
#pragma once // Acts like traditional header guards
#include <utility>
#include <vector>
#include <cstddef>

class Grid {

    private: 
        std::size_t num_rows;
        std::size_t num_cols;
        
        // 2D grid storing cell state (0 = dead, 1 = alive, other = misc)
        std::vector<std::vector<int>> cells; 
        
    public: 
        
        /**
         * @brief Constructs grid with dimensions and calculates num rows/cols
         * @params num_rows 
         * @params num_height
         *
         * Paramterized constructor 
         */
        Grid(std::size_t num_rows, std::size_t num_cols) : 
            num_rows(num_rows), num_cols(num_cols), cells(num_rows, std::vector<int>(num_cols, 0)) {}

        // -- Getters
        std::size_t getNumRows() const { return num_rows; }
        std::size_t getNumCols() const { return num_cols; }

        // -- Cell access
        int getCell(std::size_t row, std::size_t col) const { return cells[row][col];}
        
        void setCell(std::size_t row, std::size_t col, int val) {
            if (row < num_rows && col < num_cols)
                cells[row][col] = val;
        } 

        // -- Advance to next generation
        void swap(Grid& nextGen) {

            std::swap(num_rows, nextGen.num_rows);
            std::swap(num_cols, nextGen.num_cols);
            std::swap(cells, nextGen.cells);

        }
};
