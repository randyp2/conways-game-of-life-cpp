#include <raylib.h>
#include "RaylibRenderer.h"
#include "../core/Grid.h"


void RaylibRenderer::draw(const Grid& grid) {
    
    std::size_t rows, cols; 
    rows = grid.getNumRows();
    cols = grid.getNumCols();
    

    for (std::size_t row = 0; row < rows; ++row) {
        for (std::size_t col = 0; col < cols; ++col) {
            
            // Draw rectangle
            Color color = grid.getCell(row, col) ? Color{0, 255, 0, 255} : Color{55, 55, 55, 255};
            int posX = col * cellSize, posY = row * cellSize;
            int length = cellSize;
            
            DrawRectangle(posX, posY, length - 1, length - 1, color);

        }
    }

}
