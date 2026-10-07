#ifndef ROCK_HPP
#define ROCK_HPP

#include <math.hpp>

struct Rock {
    float weight = 44;
    float radius = 5.73;

    vector2 position;
    float rotation;
    vector2 velocity;
    float angularVelocity;
};

#endif