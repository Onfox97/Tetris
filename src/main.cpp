#include <raylib.h>
#include "../include/game.h"



int main(){

    Game game;

    #define mapHeight 20
    #define mapWidht 10
    #define tileSize 32
    #define nextBlockMargin 64

    InitWindow(mapWidht * tileSize + nextBlockMargin, mapHeight * tileSize , "Tetris");
    SetTargetFPS(60);
    
    while (!WindowShouldClose()) {

        game.Update();

        ClearBackground(WHITE);

        game.Draw();
        
        EndDrawing();

    }

    CloseWindow();
    return 0;
}



