#pragma once

#include "ABuilding.hpp"
#include "math/Vec.hpp"

class Road : public ABuilding {
public:
    Road(struct Vec2<int> pos, struct Vec2<unsigned int>): ABuilding("Road", pos, dim) {
        
    }
};
