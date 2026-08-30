
#include "Grid.h"
#include <iostream>

Grid::Grid(int rows, int cols):
    rowCount(rows), colCount(cols), grid(rows, std::vector<GridSpace>(cols))
{

}