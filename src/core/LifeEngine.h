
#pragma once

#include "../core/Grid.h"
#include <cstddef>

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
class LifeEngine {

    private: 


        /**
         * @brief Compute number of live cells given position
         *
         * @params posX - x position of current cell to look at
         * @params posY - y position of curent cell to look at
         * @params currGen - current grid (generation)
         * 
         * @returns int - Number of live cells
         */
    int countLiveCells(std::size_t posX, std::size_t posY, const Grid &currGen);
        
    public: 
        
        /**
         * @brief Compute next generation from current generation
         * @params currGen - Grid of current gen
         * @params nextGen - Calculated grid of next gen from currGen
         *
         */
        void step (const Grid& currGen, Grid &nextGen);




};
