#pragma once

class Entity {
public:
    static int id;

public:
    Entity() {
        this->id++;
    }
};
