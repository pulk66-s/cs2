#pragma once

#include "math/Vec.hpp"
#include "Entity.hpp"
#include "Collider.hpp"
#include <string>

class ABuilding : public Entity, public RectCollider {
protected:
    std::string _name = "";

public:
    ABuilding(std::string name, struct Vec2<int> pos, struct Vec2<unsigned int> dim): RectCollider(pos, dim) {
        this->_name = name;
    }

    std::string name() const { return this->_name; };
};
