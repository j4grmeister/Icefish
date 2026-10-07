#ifndef MATH_HPP
#define MATH_HPP

struct vector2 {
    float x;
    float y;

    vector2(float x, float y);

    vector2 operator+(const vector2 &v);
    vector2 operator-(const vector2 &v);
    vector2 operator*(const float &f);
    vector2 operator/(const float &f);
};

#endif