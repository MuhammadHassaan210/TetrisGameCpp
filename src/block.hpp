#pragma once
#include <vector>
#include <map>
#include "position.hpp"
#include "colors.hpp"

class Block
{
    public:
    Block();
    void Draw();
    int id;
    std::map <int,std::vector<Position>> cells;

    private:
    int cellsize;
    int rotationState;
    std::vector<Color> colors;
        
};

