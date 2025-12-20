#include <raylib.h>
#include "RaylibRenderer.h"
#include "../core/Grid.h"

/**
 * @brief Draw the specified grid
 * @params grid - Grid to draw
 *
 */
void RaylibRenderer::draw(const Grid& grid) {
     
    std::size_t rows, cols; 
    rows = grid.getNumRows();
    cols = grid.getNumCols();
    

    for (std::size_t row = 0; row < rows; ++row) {
        for (std::size_t col = 0; col < cols; ++col) {
            
            // Draw rectangle
            Color color = Color{55, 55, 55, 255};
            int posX = col * cellSize, posY = row * cellSize;
            int length = cellSize;
            
            DrawRectangle(posX, posY, length - 1, length - 1, color);


            // Populate live cells 
            if (grid.getCell(row, col)) {

                int padding = 2; // Padding around X
               
                // Diagonal: Top left -> Bottom right
                DrawLine(
                    posX + padding, 
                    posY + padding, 
                    posX + cellSize - padding,
                    posY + cellSize - padding,
                    WHITE
                );


                // Diagonal: Bottom left -> Top right
                DrawLine(
                    posX + padding, 
                    posY + cellSize - padding, 
                    posX + cellSize - padding,
                    posY + padding,
                    WHITE
                );

            }

        }
    }

}
