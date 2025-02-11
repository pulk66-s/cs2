#include <iostream>
#include "build/Road.hpp"
#include "grid/Grid.hpp"
#include "User.hpp"

int main(void)
{
    Grid grid;
    User user;
    std::shared_ptr<Road> road = std::make_shared<Road>((struct Vec2<int>){0, 0}, (struct Vec2<unsigned int>){4, 1});

    grid.placeBuilding(road);
    std::cout << grid << std::endl;
    return 0;
}
