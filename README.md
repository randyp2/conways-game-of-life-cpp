# Conway's game of life simulation

## Compile instructions
g++ -std=c++20 -g -O0 -Wall -Wextra\
    src/app/main.cpp \
    src/render/RaylibRenderer.cpp \
    src/core/LifeEngine.cpp \
    -o life \
    -lraylib \
    -lGL -lm -lpthread -ldl -lrt -lX11
