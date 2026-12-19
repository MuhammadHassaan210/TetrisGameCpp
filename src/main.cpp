#include <raylib.h>
#include "grid.hpp"
#include <iostream>
#include "blocks.cpp"






int main()
{
    Color darkBlue = {44 ,44, 127 ,255};
    InitWindow(500, 620, "raylib Tetris");
    SetTargetFPS(60);

    Grid grid = Grid();
    TBlock Block = TBlock();
    LBlock lblock = LBlock();
    grid.Print();
    while (WindowShouldClose() == false)
    {

        BeginDrawing();
        ClearBackground(darkBlue);
        grid.Draw();
       lblock.Draw();
       
        EndDrawing();
    }

    CloseWindow();
}