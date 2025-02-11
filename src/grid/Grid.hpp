#pragma once

#include <vector>
#include <memory>
#include "zone/AZone.hpp"
#include "build/ABuilding.hpp"
#include "math/Vec.hpp"

class Grid {
private:
    struct Vec2<unsigned int> dim = {100, 100};
    std::vector<std::vector<std::shared_ptr<ABuilding>>> grid;
    std::vector<std::shared_ptr<ABuilding>> buildings = {};
    std::vector<std::shared_ptr<AZone>> zones = {};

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
                this->grid[j][i] = b;
            }
        }
        this->buildings.push_back(b);
    }

    void placeZone(std::shared_ptr<AZone> zone) {
        
    }

    std::vector<std::vector<std::shared_ptr<ABuilding>>> getGrid() const { return this->grid; };
};

std::ostream& operator<<(std::ostream& os, const Grid& obj) {
    std::vector<std::vector<std::shared_ptr<ABuilding>>> grid = obj.getGrid();
    int index = 0;

    for (auto line : grid) {
        os << index++ << " ";
        for (std::shared_ptr<ABuilding> b : line) {
            if (b) {
                os << b->name()[0];
            } else {
                os << " ";
            }
        }
        os << std::endl;
    }
    return os;
}