#pragma once
#include <iostream>

class box {
protected:
    float length;
    float widht;
    float height;

public:
    box(float l, float w, float h);
    virtual float volume();
    void addr();
    void print();
};

box::box(float l, float w, float h) : length(l), widht(w), height(h) {}

float box::volume() {
    return length * widht * height;
}

void box::addr() {
    std::cout << "Object box addr: " << this << "\n"
              << "  length: " << &length << "\n"
              << "  widht:  " << &widht << "\n"
              << "  height: " << &height << std::endl;
}

void box::print() {
    std::cout << "Size: " << length << " x " << widht << " x " << height << std::endl;
}
