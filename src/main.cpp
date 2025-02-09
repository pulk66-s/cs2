#include <iostream>
#include "build/Road.hpp"
#include "grid/Grid.hpp"

int main(void)
{
    Grid grid;
    std::shared_ptr<Road> road = std::make_shared<Road>((struct Vec2){ .x=0, .y=0 }, (struct Vec2){ .x=4, .y=1 });

    grid.placeBuilding(road);
    std::cout << grid << std::endl;
    return 0;
}
