#pragma once //used to prevent from duplicaton of defination
#include <raylib.h>
#include <vector> 

class Grid{
    
    public:
        Grid();
        void Initialize();
        int grid [20] [10]; 
        void Print(); 
    private:
        
        std::vector<Color> GetCellColors();
        int numRows;
        int numCols;
        int cellSize;
        std::vector<Color> colors;


};

