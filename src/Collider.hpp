#pragma once

#include "math/Vec.hpp"
#include "math/Rect.hpp"

class RectCollider : public Rect {
public:
    RectCollider(struct Vec2<int> pos, struct Vec2<unsigned int> dim): Rect(pos, dim) {};

    bool collide(const RectCollider& c) const {
        return !(pos.x + dim.x <= c.pos.x ||
                 pos.x >= c.pos.x + c.dim.x ||
                 pos.y + dim.y <= c.pos.y ||
                 pos.y >= c.pos.y + c.dim.y);
    }

    bool adjacent(const RectCollider& c) const {
        // Vérifie si deux rectangles sont côte à côte (sans chevauchement)
        bool horizontal_adj = (pos.y + dim.y > c.pos.y && pos.y < c.pos.y + c.dim.y) &&
                              (pos.x + dim.x == c.pos.x || pos.x == c.pos.x + c.dim.x);
        
        bool vertical_adj = (pos.x + dim.x > c.pos.x && pos.x < c.pos.x + c.dim.x) &&
                            (pos.y + dim.y == c.pos.y || pos.y == c.pos.y + c.dim.y);

        return horizontal_adj || vertical_adj;
    }
};
