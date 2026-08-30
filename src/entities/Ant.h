#include "Entity.h"

class Ant : public Entity {
public:
    Ant(Direction directionFrom, Direction directionTo);
private:
    int spriteID;
    Direction directionFrom;
    Direction directionTo;
};