#pragma once
#include "extbox.hpp"
#include "contents.hpp"

class package : public extbox, public contents {
public:
    package(float l, float w, float h, float t, float p, int f);
    float delivery_price();
    void addr();
};

package::package(float l, float w, float h, float t, float p, int f)
    : extbox(l, w, h, t), contents(p, f) {}

float package::delivery_price() {
    return contents::delivery_price() + volume() / 10;
}

void package::addr() {
    extbox::addr();
    contents::addr();
}
