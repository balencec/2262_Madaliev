#include <iostream>

class box {
private:
    double length;
    double widht;
    double height;
    static int count;

public:
    box(double l, double w, double h) : length(l), widht(w), height(h) {
        count++;
    }

    double volume();
    double surface();
    void addr();
};

int box::count = 0;

double box::volume() {
    return length * widht * height;
}

double box::surface() {
    return 2 * (length * widht + length * height + widht * height);
}

void box::addr() {
    std::cout << "object: " << this << " --- " << this + 1 << std::endl;
    std::cout << "length = " << &length << std::endl;
    std::cout << "widht  = " << &widht  << std::endl;
    std::cout << "height = " << &height << std::endl;
    std::cout << "count  = " << &count  << std::endl;
    std::cout << "----------" << std::endl;
}
