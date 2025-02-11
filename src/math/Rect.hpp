#pragma once

#include "Vec.hpp"

struct Rect {
public:
    Rect(struct Vec2<int> pos, struct Vec2<unsigned int> dim) {
        this->pos = pos;
        this->dim = dim;
    }

    struct Vec2<int> pos = {0, 0};
    struct Vec2<unsigned int> dim = {0, 0};

    int x() const { return this->pos.x; };
    int y() const { return this->pos.y; };
    int w() const { return this->dim.x; };
    int h() const { return this->dim.y; };

    struct Rect upperLine() const { return {pos, {dim.x, 1}}; }
    struct Rect leftLine() const { return {pos, {1, dim.y}}; }
    struct Rect rightLine() const { return {{pos.x + dim.x - 1, pos.y}, {1, dim.y}}; }
    struct Rect underLine() const { return {{pos.x, pos.y + dim.y - 1}, {dim.x, 1}}; }
};
