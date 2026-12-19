#include "block.hpp"

Block::Block()
{
    cellsize = 30;
    rotationState = 0;
    colors = GetCellColors();
}

void Block::Draw()
{
    std::vector<Position> tiles = cells[rotationState];
    for(Position item :tiles)
    {
        DrawRectangle(item.column* cellsize +1, item.row *cellsize +1 , cellsize-1 , cellsize -1 , colors[id] );
    }
}