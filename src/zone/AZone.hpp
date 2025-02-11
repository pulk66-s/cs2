#pragma once

#include "math/Vec.hpp"
#include "Entity.hpp"
#include "Collider.hpp"
#include <string>

class AZone : public Entity, public RectCollider {
private:
    std::string name;

public:
    AZone(std::string name, struct Vec2<int> pos, struct Vec2<unsigned int> dim): RectCollider(pos, dim) {
        this->name = name;
    }
};
