#pragma once

#include "math/vec.hpp"
#include "Entity.hpp"
#include <string>

class ABuilding : public Entity {
protected:
    struct Vec2 _pos;
    struct Vec2 _dim;
    std::string _name = "";

public:
    ABuilding(std::string name, struct Vec2 pos, struct Vec2 dim) {
        this->_name = name;
        this->_pos = pos;
        this->_dim = dim;
    }

    int x() const { return this->_pos.x; };
    int y() const { return this->_pos.y; };
    int w() const { return this->_dim.x; };
    int h() const { return this->_dim.y; };
    std::string name() const { return this->_name; };
};
