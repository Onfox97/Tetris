#include <raylib.h>
#include <vector>
#include "../include/tile.h"
#include "../include/point.h"



class FallingShape
{
    public:
    FallingShape( std::vector<Tile*>& tiles );



    void Draw();
    void DrawPreview(int x,int y);
    void Update();

    
    void Move(int move_x,int move_y);
    std::vector<Tile*>& tiles ;
    

    bool destroyed = false;
    bool loseState = false;

    Color color = WHITE;

    private:

    int rotation = 0;
    int pointCount; // kolik bodu ma tvar 
    std::vector<Point> points;

    int x = 5;
    int y;


    
    void SetTiles();
    void Rotate(int dir);

};