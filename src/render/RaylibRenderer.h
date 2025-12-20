/**
 * @file RaylibRenderer.h
 * @brief Renderer class to draw on our window
 *
 */
#pragma once
#include "../core/Grid.h"

class RaylibRenderer {
    private:
        
        // Size of cell in px
        int cellSize;

    public: 

        RaylibRenderer(int cellSize) : cellSize(cellSize) {}

        /**
         * @brief Draw the grid that is passed
         * @params Grid - specified grid class to draw
         *
         */
        void draw(const Grid& grid);

};
