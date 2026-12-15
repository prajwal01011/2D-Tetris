#pragma once
#include <raylib.h>
#include <vector>
#include <map>
#include "position.hpp"
#include "colors.hpp"

class Block{

    public: 
        Block();
        int id;
        void Draw();
        std::map<int, std::vector<Position>> cells;

    private: 
    int cellSize;
    int rotationState;
    std::vector<Color>colors;

}; 
