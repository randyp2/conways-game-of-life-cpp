# Conway's Game of Life

Conway's Game of Life in C++20, drawn with [raylib](https://www.raylib.com/).

It opens on a fixed starting pattern on a 30x30 grid and runs at 12 generations per second. Press space to pause.

## How it works

Each step reads the current grid, counts every cell's eight neighbors, and writes the result to a second grid. Then the two are swapped, so no cell ever sees a half-updated board. Cells past the edge count as dead.

- A live cell survives with 2 or 3 live neighbors, otherwise it dies.
- A dead cell with exactly 3 live neighbors comes alive.

The simulation (`src/core`) knows nothing about raylib. Drawing lives in `src/render`, and `src/app/main.cpp` ties them together.

## Build

Needs a C++20 compiler and raylib.

Linux:

```bash
g++ -std=c++20 -O2 -Wall -Wextra \
    src/app/main.cpp src/render/RaylibRenderer.cpp src/core/LifeEngine.cpp \
    -o life -lraylib -lGL -lm -lpthread -ldl -lrt -lX11
./life
```

macOS:

```bash
brew install raylib pkg-config
clang++ -std=c++20 -O2 -Wall -Wextra \
    src/app/main.cpp src/render/RaylibRenderer.cpp src/core/LifeEngine.cpp \
    -o life $(pkg-config --cflags --libs raylib)
./life
```
