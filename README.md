# Conway's game of life simulation

## Compile instructions
g++ -std=c++20 \
    src/app/main.cpp \
    src/render/RaylibRenderer.cpp \
    -o life \
    -lraylib \
    -lGL -lm -lpthread -ldl -lrt -lX11
