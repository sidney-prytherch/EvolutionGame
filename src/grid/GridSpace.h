//
// Created by Sidney Prytherch on 8/28/26.
//

#ifndef EVOLUTION_GAME_GRIDSPACE_H
#define EVOLUTION_GAME_GRIDSPACE_H

#include "GridSpace.h"
#include "../entities/Entity.h"

class GridSpace {
private:
    Entity* occupyingEntity;
public:
    GridSpace();
};


#endif //EVOLUTION_GAME_GRIDSPACE_H
