#pragma once

template<typename T>
struct Vec2 {
public:
    T x, y;

    Vec2(T x, T y) {
        this->x = x;
        this->y = y;
    }

    struct Vec2 operator+(const struct Vec2 &other) {
        return {x + other.x, y + other.y};
    }
};
