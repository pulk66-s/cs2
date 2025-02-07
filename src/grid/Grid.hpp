#pragma once

#include <vector>
#include <memory>
#include "build/ABuilding.hpp"
#include "math/vec.hpp"

class Grid {
private:
    struct Vec2 dim = { .x = 100, .y = 100 };
    std::vector<std::vector<std::shared_ptr<ABuilding>>> grid;

public:
    Grid() {
        for (int i = 0; i < this->dim.x; i++) {
            this->grid.push_back({});
            for (int j = 0; j < this->dim.y; j++) {
                this->grid[i].push_back(nullptr);
            }
        }
    }

    ~Grid() {
    }

    void placeBuilding(std::shared_ptr<ABuilding> b) {
        int x = b->x();
        int y = b->y();
        int w = b->w();
        int h = b->h();

        for (int i = x; i < x + w; i++) {
            for (int j = y; j < y + h; j++) {
                this->grid[x][y] = b;
            }
        } 
    }
};
