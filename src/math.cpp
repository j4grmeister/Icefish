#include <math.hpp>

vector2::vector2(float x, float y) {
    this->x = x;
    this->y = y;
}

vector2 vector2::operator+(const vector2 &v) {
    return vector2(x+v.x, y+v.y);
}

vector2 vector2::operator-(const vector2 &v) {
    return vector2(x-v.x, y-v.y);
}

vector2 vector2::operator*(const float &f) {
    return vector2(x*f, y*f);
}

vector2 vector2::operator/(const float &f) {
    return vector2(x/f, y/f);
}