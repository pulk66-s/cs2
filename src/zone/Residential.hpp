#pragma once

#include "zone/AZone.hpp"
#include "vec.hpp"

class ResidentialZone : public AZone {
public:
    ResidentialZone(struct Vec2<int> pos, struct Vec2<unsigned int> dim): AZone("residentialZone", pos, dim) {}
};
