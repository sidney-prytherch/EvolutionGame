//
// Created by Sidney Prytherch on 8/28/26.
//

#ifndef EVOLUTION_GAME_GRID_H
#define EVOLUTION_GAME_GRID_H

#include "GridSpace.h"
#include <vector>

class Grid {
private:
    int rowCount;
    int colCount;
    std::vector<std::vector<GridSpace>> grid;
public:
    Grid(int rowCount, int colCount);
};


#endif //EVOLUTION_GAME_GRID_H
