#include "../core/LifeEngine.h"
#include <cstddef>
#include <iostream>

/**
 * @brief Compute number of live cells given position
 *
 * @params posX - x position of current cell to look at
 * @params posY - y position of curent cell to look at
 * @params currGen - current grid (generation)
 * 
 * @returns int - Number of live cells
 */
int LifeEngine::countLiveCells(std::size_t posX, std::size_t posY, const Grid &currGen) {
  
    // Possible neighboring cells
    const int dir[8][2] = {
        {-1, -1}, {-1, 0}, {-1, 1},
        {0, -1},  /*pos*/  {0, 1},
        {1, -1},  {1, 0},  {1, 1}
    };

    int num_rows = static_cast<int>(currGen.getNumRows());
    int num_cols = static_cast<int>(currGen.getNumCols());
 
    int liveCellCount = 0;
    for (int row = 0; row < 8; ++row) {
        
        int new_row = static_cast<int>(posX) + dir[row][0];
        int new_col = static_cast<int>(posY) + dir[row][1];

        // Bounds check
        if ((new_row < 0 || new_row >= num_rows) || 
            (new_col < 0 || new_col >= num_cols))
            continue;

        if (currGen.getCell(static_cast<std::size_t>(new_row), 
                            static_cast<std::size_t>(new_col)))
            ++liveCellCount;
        
    }


    return liveCellCount;
}



/**
 * @brief Compute next generation from current generation
 * @params currGen - Grid of current gen
 * @params nextGen - Calculated grid of next gen from currGen
 * 
 * Implementation 
 */
void LifeEngine::step (const Grid& currGen, Grid &nextGen) {
    

    /**
     * ========================= RULES ========================
     *  1) Underpopulation: Live cell with fewer than
     *  2 live neighbors die
     *
     *  2) Stasis: Live cell w/ 2 or 3 neighbors lives
     *  onto next generation
     *
     *  3) Overpopulation: Live cell wiht more than 3
     *  live neighbors die
     *  
     *  4) Reproduction: Dead cell with 3 live neighbors
     *  becomes a live cell 
     * 
     * =======================================================
     */


    // Iterate through all cells and apply the game rules
    const std::size_t rows = currGen.getNumRows();
    const std::size_t cols = currGen.getNumCols();


    for (std::size_t row = 0; row < rows; ++row) {
    
        for (std::size_t col = 0; col < cols; ++col) {
            
            bool isAlive = currGen.getCell(row, col);
            int liveNeighbors = countLiveCells(row, col, currGen);
            std::cout << "Live neighbor count: " << liveNeighbors << std::endl;

            // Apply game rules 
            // Assume Underpopulation and Overpopulation
            bool staysAlive = false;
            if (isAlive) {
                    // Stasis
                    staysAlive = liveNeighbors == 2 || liveNeighbors == 3;

            } else {
                staysAlive = liveNeighbors == 3; // Reproduction
            }

            // Set nextGen grid
            nextGen.setCell(row, col, staysAlive);
                
        }

    }



}
