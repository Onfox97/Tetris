#include "../include/fallingShape.h"

#include <cstdlib>
#include <raylib.h>

#define mapHeight 20
#define mapWidht 10
#define previewTileSize 16

void AddPoint_I( std::vector<Point> & points, int & pointCount);
void AddPoint_T( std::vector<Point> & points, int & pointCount);
void AddPoint_O( std::vector<Point> & points, int & pointCount);
void AddPoint_S( std::vector<Point> & points, int & pointCount);
void AddPoint_Z( std::vector<Point> & points, int & pointCount);
void AddPoint_L( std::vector<Point> & points, int & pointCount);
void AddPoint_J( std::vector<Point> & points, int & pointCount);

FallingShape::FallingShape( std::vector<Tile*>& tiles):
tiles(tiles)
{
    y = 0;
    int random = rand()%7;
    
    switch (random) {
        case 0: AddPoint_I(points, pointCount);
        case 1: AddPoint_T(points, pointCount);
        case 2: AddPoint_O(points, pointCount);
        case 3: AddPoint_S(points, pointCount);
        case 4: AddPoint_Z(points, pointCount);
        case 5: AddPoint_L(points, pointCount);
        case 6: AddPoint_J(points, pointCount);
    }

    random = rand()%9;

    switch (random) {
        case 0: 
            color = RED;
            break;
            
        case 1: 
            color = BLUE;
            break;
        case 2: 
            color = GREEN;
            break;
        case 3: 
            color = PURPLE;
            break;
        case 4: 
            color = ORANGE;
            break;
        case 5: 
            color = YELLOW;
            break;
        case 6: 
            color = BROWN;
            break;
        case 7: 
            color = PINK;
            break;
        case 8: 
            color = GRAY;
            break;
    }
    
    
/*

    pointCount = 1;

    points.push_back(Point(0,0));
    points.push_back(Point(0,0));
    points.push_back(Point(0,0));
    points.push_back(Point(0,0));
    */
};

void AddPoint_I( std::vector<Point> & points, int & pointCount)
{
    pointCount = 4;

    points.push_back(Point(0,-1));
    points.push_back(Point(0,0));
    points.push_back(Point(0,1));
    points.push_back(Point(0,2));

    points.push_back(Point(-1,0));
    points.push_back(Point(0,0));
    points.push_back(Point(1,0));
    points.push_back(Point(2,0));

    points.push_back(Point(0,-2));
    points.push_back(Point(0,-1));
    points.push_back(Point(0,0));
    points.push_back(Point(0,1));

    points.push_back(Point(-2,0));
    points.push_back(Point(-1,0));
    points.push_back(Point(0,0));
    points.push_back(Point(1,0));
}
void AddPoint_T( std::vector<Point> & points, int & pointCount)
{
    pointCount = 4;

    points.push_back(Point(1,0));
    points.push_back(Point(0,0));
    points.push_back(Point(-1,0));
    points.push_back(Point(0,1));

    points.push_back(Point(0,1));
    points.push_back(Point(0,0));
    points.push_back(Point(0,-1));
    points.push_back(Point(-1,0));

    points.push_back(Point(1,0));
    points.push_back(Point(0,0));
    points.push_back(Point(-1,0));
    points.push_back(Point(0,-1));

    points.push_back(Point(0,1));
    points.push_back(Point(0,0));
    points.push_back(Point(0,-1));
    points.push_back(Point(1,0));

}
void AddPoint_O(std::vector<Point>& points, int& pointCount)
{
    pointCount = 4;
    for(int i = 0; i < 4; i++)
    {
        points.push_back(Point( 0, 0));
        points.push_back(Point( 1, 0));
        points.push_back(Point( 0, 1));
        points.push_back(Point( 1, 1));
    }
}
void AddPoint_S(std::vector<Point>& points, int& pointCount)
{
    pointCount = 4;
    
    points.push_back(Point( 0, 0));
    points.push_back(Point( 1, 0));
    points.push_back(Point(-1, 1));
    points.push_back(Point( 0, 1));
    
    points.push_back(Point( 0,-1));
    points.push_back(Point( 0, 0));
    points.push_back(Point( 1, 0));
    points.push_back(Point( 1, 1));
    
    points.push_back(Point( 0, 0));
    points.push_back(Point( 1, 0));
    points.push_back(Point(-1, 1));
    points.push_back(Point( 0, 1));
  
    points.push_back(Point( 0,-1));
    points.push_back(Point( 0, 0));
    points.push_back(Point( 1, 0));
    points.push_back(Point( 1, 1));
}
void AddPoint_Z(std::vector<Point>& points, int& pointCount)
{
    pointCount = 4;
    
    points.push_back(Point(-1, 0));
    points.push_back(Point( 0, 0));
    points.push_back(Point( 0, 1));
    points.push_back(Point( 1, 1));
    
    points.push_back(Point( 1,-1));
    points.push_back(Point( 0, 0));
    points.push_back(Point( 1, 0));
    points.push_back(Point( 0, 1));
   
    points.push_back(Point(-1, 0));
    points.push_back(Point( 0, 0));
    points.push_back(Point( 0, 1));
    points.push_back(Point( 1, 1));

    points.push_back(Point( 1,-1));
    points.push_back(Point( 0, 0));
    points.push_back(Point( 1, 0));
    points.push_back(Point( 0, 1));
}
void AddPoint_L(std::vector<Point>& points, int& pointCount)
{
    pointCount = 4;
    
    points.push_back(Point(-1, 0));
    points.push_back(Point( 0, 0));
    points.push_back(Point( 1, 0));
    points.push_back(Point(-1, 1));
    
    points.push_back(Point( 0,-1));
    points.push_back(Point( 0, 0));
    points.push_back(Point( 0, 1));
    points.push_back(Point( 1, 1)); 
    
    points.push_back(Point(-1, 0));
    points.push_back(Point( 0, 0));
    points.push_back(Point( 1, 0));
    points.push_back(Point( 1,-1));
    
    points.push_back(Point( 0,-1));
    points.push_back(Point( 0, 0));
    points.push_back(Point( 0, 1));
    points.push_back(Point(-1,-1));
}
void AddPoint_J(std::vector<Point>& points, int& pointCount)
{
    pointCount = 4;
    
    points.push_back(Point(-1, 0));
    points.push_back(Point( 0, 0));
    points.push_back(Point( 1, 0));
    points.push_back(Point( 1, 1));
    
    points.push_back(Point( 0,-1));
    points.push_back(Point( 0, 0));
    points.push_back(Point( 0, 1));
    points.push_back(Point(-1, 1)); 
    
    points.push_back(Point(-1, 0));
    points.push_back(Point( 0, 0));
    points.push_back(Point( 1, 0));
    points.push_back(Point(-1,-1));
    
    points.push_back(Point( 0,-1));
    points.push_back(Point( 0, 0));
    points.push_back(Point( 0, 1));
    points.push_back(Point( 1,-1)); 
}



void FallingShape::Update()
{
    if(destroyed) return;


    if(IsKeyPressed(KEY_D))
    {
        Move(1, 0);
    }
    if(IsKeyPressed(KEY_A))
    {
        Move(-1, 0);
    }

    if(IsKeyPressed(KEY_E))
    {
        Rotate(1);
    }
    if(IsKeyPressed(KEY_Q))
    {
        Rotate(-1);
    }
}

void FallingShape::Draw()
{
    if(destroyed) return;
    for(int i = 0; i < pointCount; i++)
    {
        DrawRectangle((points[i+rotation*pointCount].x + x) * tileSize, (points[i+rotation*pointCount].y +y)*tileSize, tileSize, tileSize, color);
    }

}


void FallingShape::Move(int move_x,int move_y)
{

    //muze se tam hejbnout
    for(int i = 0; i < pointCount;i++)
    {
        if(((y+points[i+rotation*pointCount].y))*mapWidht < 0)
        {
            continue;
        }
        if(tiles.at(x+points[i+rotation*pointCount].x + ((y+points[i+rotation*pointCount].y)+1)*mapWidht) != nullptr)
        {
            destroyed = true;
            loseState = true;
            return;
        }
    }
    x += move_x;
    y += move_y;


    //muze se tam hejbnout
    for(int i = 0; i < pointCount;i++)
    {
        if(x+points[i+rotation*pointCount].x < 0)
        {

            //std::cout<<"1"<<std::endl;
            x -= move_x;
            y -= move_y;
            return;
        }

        if(x+points[i+rotation*pointCount].x > mapWidht-1)
        {
            //std::cout<<"2"<<std::endl;
            x -= move_x;
            y -= move_y;
            return;
        }

        if(((y+points[i+rotation*pointCount].y))*mapWidht < 0)
        {
            continue;
        }


        if(tiles.at(x+points[i+rotation*pointCount].x + ((y+points[i+rotation*pointCount].y))*mapWidht) != nullptr)
        {
            x -= move_x;
            y -= move_y;

            return;
        }
    }

    //muze tam zustat?d
    for(int i = 0; i < pointCount;i++)
    {
        
        if((y+points[i+rotation*pointCount].y) == mapHeight-1)
        {
            destroyed = true;

            SetTiles();

            return;
        }

        if(tiles.at(x+points[i+rotation*pointCount].x + ((y+points[i+rotation*pointCount].y)+1)*mapWidht) != nullptr)
        {
            destroyed = true;

            SetTiles();

            return;
        }
    }
}
void FallingShape::SetTiles()
{
    
    for(int i = 0; i < pointCount;i++)
    {
        tiles.at(x+points[i+rotation*pointCount].x + (y+points[i+rotation*pointCount].y)*mapWidht) = new Tile(color);
    }
}

void FallingShape::Rotate(int dir)
{
    rotation+= dir;

    if(rotation == 4) rotation = 0;
    else if (rotation == -1) rotation = 3;


    for(int i = 0; i < pointCount; i++)
    {
        //neni nad?
        if(y+points[i+rotation*pointCount].y  < 0)
        {
            continue;
        }
        //neni mimo napravo?
        if(x+points[i+rotation*pointCount].x < 0)
        {
            Rotate(-dir);
            return;
        }

        //není mimo napravo?
        if(x+points[i+rotation*pointCount].x >= mapWidht)
        {
            Rotate(-dir);
            return;
        }


        //neni pod zemí?
        if(y+points[i+rotation*pointCount].y >= mapHeight-1)
        {
            Rotate(-dir);
            return;
        }

        
        //nestoji neco v ceste?
        if(tiles.at(x+points[i+rotation*pointCount].x + ((y+points[i+rotation*pointCount].y))*mapWidht) != nullptr)
        {
            Rotate(-dir);
            return;
        }


    }


}
void FallingShape::DrawPreview(int x, int y)
{
    for(int i = 0; i < pointCount; i++)
    {
        DrawRectangle((points[i+rotation*pointCount].x ) * (previewTileSize/2) + x, (points[i+rotation*pointCount].y)*previewTileSize+ y, previewTileSize, previewTileSize, color);
    }
}