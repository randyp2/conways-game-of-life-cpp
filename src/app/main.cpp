#include <iostream>
#include <raylib.h>

#include "../core/Grid.h"
#include "../render/RaylibRenderer.h"
#include "../core/LifeEngine.h"

int main() {

    Color GREY = {29, 29, 29, 255};

    
    // Define window dimensions
    constexpr int WINDOW_WIDTH = 750;
    constexpr int WINDOW_HEIGHT = 750;
    constexpr int CELL_SIZE = 25;
    constexpr int FPS = 12;

    // Define grid dimension
    constexpr int ROWS = WINDOW_HEIGHT / CELL_SIZE;
    constexpr int COLS = WINDOW_WIDTH / CELL_SIZE;

    // Initialize simulation window
    InitWindow(WINDOW_WIDTH, WINDOW_HEIGHT, "Conway's Game of Life");
    SetTargetFPS(FPS);
    
    Grid curr_gen(ROWS, COLS);
    Grid next_gen(ROWS, COLS);
    LifeEngine engine;
    RaylibRenderer renderer(25);
    
    // Left square
    curr_gen.setCell(5, 1, 1);
    curr_gen.setCell(5, 2, 1);
    curr_gen.setCell(6, 1, 1);
    curr_gen.setCell(6, 2, 1);

    // Right square
    curr_gen.setCell(5, 11, 1);
    curr_gen.setCell(6, 11, 1);
    curr_gen.setCell(7, 11, 1);
    curr_gen.setCell(4, 12, 1);
    curr_gen.setCell(8, 12, 1);
    curr_gen.setCell(3, 13, 1);
    curr_gen.setCell(9, 13, 1);
    curr_gen.setCell(3, 14, 1);
    curr_gen.setCell(9, 14, 1);
    curr_gen.setCell(6, 15, 1);
    curr_gen.setCell(4, 16, 1);
    curr_gen.setCell(8, 16, 1);
    curr_gen.setCell(5, 17, 1);
    curr_gen.setCell(6, 17, 1);
    curr_gen.setCell(7, 17, 1);
    curr_gen.setCell(6, 18, 1);

    // Far right square
    curr_gen.setCell(3, 21, 1);
    curr_gen.setCell(4, 21, 1);
    curr_gen.setCell(5, 21, 1);
    curr_gen.setCell(3, 22, 1);
    curr_gen.setCell(4, 22, 1);
    curr_gen.setCell(5, 22, 1);

    // --- Simulation loop
    bool paused = false;
    int curr_step = 0;
    while (WindowShouldClose() == false) {
        
        // 1. Event handling
        // -- Pause simulation
        if (IsKeyPressed(KEY_SPACE)) 
            paused = !paused;

        // 2. Updating State
        // -- Advanced to next gen if not paused
        if (!paused) {
            std::cout << "Current step: " << curr_step << std::endl;
            engine.step(curr_gen, next_gen); 
            std::cout << "ADVANCING!" << std::endl;
            curr_gen.swap(next_gen); 
        }

        // 3. Drawing Objects
        BeginDrawing();
        ClearBackground(GREY);
        renderer.draw(curr_gen);
        EndDrawing();

    }

    CloseWindow();
    return 0;
}
