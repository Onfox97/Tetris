#include "../include/game.h"

#include <iostream>
#include <raylib.h>
#include <string>


#define mapHeight 20
#define mapWidht 10
#define tileSize 32

Game::Game()
{
    ResetGame();
}

void Game::Update(){
    if(isPlaying)
    {
        GameState();
    }
    else {
        DeathState();
    }

}

void Game::GameState()
{
    shape->Update();

    _t += GetFrameTime();

    float _waitTime = IsKeyDown(KEY_S)?0.05/lvl : 1/speed/lvl;
    
    if(_t > _waitTime)
    {
        _t = 0;

        shape->Move(0, 1);
    }
    if(shape -> loseState)
    {
        isPlaying = false;
    }
    if(shape ->destroyed)
    {
        //řadky + scoring

        int count = 0;

        for(int y = 0; y < mapHeight; y ++)
        {
            bool isFull = true;
            for(int x = 0; x < mapWidht; x++)
            {
                if(tiles[x + y*mapWidht] == nullptr) isFull = false;
            }

            if(isFull)
            {
                count++;
                std::cout << count;

                for(int x = 0; x < mapWidht; x++)
                {
                    tiles[x + y*mapWidht] = nullptr;
                    
                    for(int Y = y; Y > 0;Y--)
                    {
                        tiles[x + Y*mapWidht] = tiles[x + (Y-1)*mapWidht];
                        tiles[x + (Y-1)*mapWidht] = nullptr;
                    }
                }
            }

            linesDestroyed += count;
            if(linesDestroyed > 10)
            {
                lvl++;
                linesDestroyed-= 10;
            }
        }
        
        

        switch (count) {
            case 1 : 
                score += 100;
                break;
            case 2 : 
                score += 300;
                break;
            case 3 : 
                score += 500;
                break;
            case 4 : 
                score += 1200;
                break;
        }



        shape = shapes.front();
        shapes.pop_front();

        shapes.push_back(new FallingShape(tiles));
        
    }
}
void Game::DeathState()
{
    if(IsKeyDown(KEY_SPACE))
    {
        ResetGame();
        isPlaying = true;
    }
}
void Game::ResetGame()
{
    score = 0;
    linesDestroyed = 0;
    lvl = 1;

    tiles.clear();
    for(int i = 0; i < mapHeight * mapWidht; i++)
    {
        tiles.push_back(nullptr);
    }

    shapes.clear();
    for(int i = 0; i < 3; i++)
    {
        shapes.push_back(new FallingShape(tiles));
    }
    shape = new FallingShape(tiles);
}

void Game::Draw(){
    DrawTiles();
    DrawGrid();

    

    if(isPlaying)
    {
        shape->Draw();

        DrawRectangle(0, 0, mapWidht * tileSize,0, WHITE);
        DrawText(("Score:"+std::to_string(score)).c_str(), 0, 0, 40, BLACK);
        DrawText(("LVL:"+std::to_string(lvl)).c_str(), 0,64, 30, BLACK);


    }else {
        DrawRectangle(0, 0, mapWidht * tileSize,0, WHITE);
        DrawText("press <space> to play", 0, 0, 20, PURPLE);
    }

    for(int i = 0;i < 3; i++)
    {
        shapes.at(i)->DrawPreview((mapWidht+1) * tileSize, i * 64);
    }

}

void Game::DrawGrid(){
    for(int x = 0; x < mapWidht + 1 ;x++)
    {
        DrawLine(x * tileSize,0, x * tileSize, mapHeight * tileSize , GRAY);   
    }
    for(int y = 0; y < mapHeight + 1; y++)
    {
        DrawLine(0,y *tileSize, mapWidht * tileSize, y * tileSize , GRAY);
    }
}

void Game::DrawTiles(){
    for(int x = 0; x < mapWidht;x++)
    {
        for(int y = 0;y < mapHeight;y++)
        {
            if(tiles[x+y*mapWidht] != nullptr)
            {
                DrawRectangle(x * tileSize, y * tileSize , tileSize, tileSize, tiles[x+y*mapWidht]->color);
            }
        }
    }
}