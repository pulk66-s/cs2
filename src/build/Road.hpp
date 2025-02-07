#pragma once

#include "ABuilding.hpp"
#include "math/vec.hpp"

class Road : public ABuilding {
public:
    Road(struct Vec2 pos, struct Vec2 dim): ABuilding("Road", pos, dim) {
        
    }
};
