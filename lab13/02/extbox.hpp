#pragma once
#include "box.hpp"

class extbox : public box {
protected:
    float thickness;

public:
    extbox(float l, float w, float h, float t);
    float volume();
    void addr();
    void print();
};

extbox::extbox(float l, float w, float h, float t) : box(l, w, h), thickness(t) {}

float extbox::volume() {
    float l = length - 2 * thickness;
    float w = widht - 2 * thickness;
    float h = height - 2 * thickness;
    if (l < 0) l = 0;
    if (w < 0) w = 0;
    if (h < 0) h = 0;
    return l * w * h;
}

void extbox::addr() {
    box::addr();
    std::cout << "  thickness: " << &thickness << std::endl;
}

void extbox::print() {
    box::print();
    std::cout << "Толщина стенок: " << thickness << std::endl;
}
