#pragma once

#include "zone/AZone.hpp"
#include "vec.hpp"

class ResidentialZone : public AZone {
public:
    ResidentialZone(struct Vec2 pos, struct Vec2 dim): AZone("residentialZone", pos, dim) {}
};
