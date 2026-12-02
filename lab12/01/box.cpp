#include <iostream>

class box {
private:
    double length;
    double widht;
    double height; 

public:
    box(double l, double w, double h) : length(l), widht(w), height(h) {
    }

    double volume();
    double surface();
};

double box::volume() {
    return length * widht * height;
}

double box::surface() {
    return 2 * (length * widht + length * height + widht * height);
}
