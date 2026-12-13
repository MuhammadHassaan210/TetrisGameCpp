#include <raylib.h>
#include "grid.h"
#include <iostream>






int main()
{
    Color darkBlue = {44 ,44, 127 ,255};
    InitWindow(500, 620, "raylib Tetris");
    SetTargetFPS(60);

   
    Grid grid = Grid();
    grid.Print();
    while (WindowShouldClose() == false)
    {

        BeginDrawing();
        ClearBackground(darkBlue);
        grid.Draw();
       
        EndDrawing();
    }

    CloseWindow();
}