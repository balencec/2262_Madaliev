#pragma once
#include <iostream>

class contents {
protected:
    float price;
    int fragility;

public:
    contents(float p, int f);
    virtual ~contents() {}
    virtual float delivery_price();
    void addr();
};

contents::contents(float p, int f) : price(p), fragility(f) {}

float contents::delivery_price() {
    return price * fragility / 10;
}

void contents::addr() {
    std::cout << "this = " << this << ", &price = " << &price
              << ", &fragility = " << &fragility << std::endl;
}
