#include <deque>
#include <raylib.h>
#include <vector>
#include "../include/fallingShape.h"

class Game
{
    public:
    Game();
    void Draw();

    void Update();


    private:
    FallingShape* shape;
    
    std::deque<FallingShape*> shapes;
    std::vector<Tile*> tiles ;
    
    float _t;
    float speed = 1;

    bool isPlaying = false;
    
    int score = 0;
    int linesDestroyed = 0;
    int lvl = 1;

    void DeathState();
    void GameState();
    void ResetGame();

    void DrawGrid();
    void DrawTiles();
};