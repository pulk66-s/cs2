#include <iostream>
#include "build/Road.hpp"
#include "grid/Grid.hpp"

int main(void)
{
    Grid grid;
    std::shared_ptr<Road> road = std::make_shared<Road>((struct Vec2){ .x=0, .y=0 }, (struct Vec2){ .x=1, .y=4 });

    grid.placeBuilding(road);
    std::cout << "Hello world" << std::endl;
    return 0;
}
