#pragma once

#include "math/vec.hpp"
#include "Entity.hpp"
#include <string>

class ABuilding : public Entity {
protected:
    struct Vec2 _pos;
    struct Vec2 _dim;
    std::string name = "";

public:
    ABuilding(std::string name, struct Vec2 pos, struct Vec2 dim) {
        this->name = name;
        this->_pos = pos;
        this->_dim = dim;
    }

    int x() { return this->_pos.x; };
    int y() { return this->_pos.y; };
    int w() { return this->_dim.x; };
    int h() { return this->_dim.y; };
};
