#include <iostream>
#include <raylib.h>

#include "../core/Grid.h"
#include "../render/RaylibRenderer.h"

int main() {

    Color GREY = {29, 29, 29, 255};

    
    // Define window dimensions
    constexpr int WINDOW_WIDTH = 750;
    constexpr int WINDOW_HEIGHT = 750;
    constexpr int FPS = 12;

    // Initliaze simulation window
    InitWindow(WINDOW_WIDTH, WINDOW_HEIGHT, "Conway's Game of Life");
    SetTargetFPS(FPS);
    
    Grid grid(30, 30);
    RaylibRenderer renderer(25);

    // --- Simulation loop
    while (WindowShouldClose() == false) {
        
        // 1. Event handling

        // 2. Updating State

        // 3. Drawing Objects
        BeginDrawing();
        ClearBackground(GREY);
        renderer.draw(grid);
        EndDrawing();

    }

    return 0;
}
