#include <iostream>
#include "box.cpp"

int main() {
    box* x = new box(10, 8, 5);
    box* y = new box(25, 4, 4);

    std::cout << "box x volume = " << x->volume() << std::endl;
    std::cout << "box y volume = " << y->volume() << std::endl;

    std::cout << "box x surface = " << x->surface() << std::endl;
    std::cout << "box y surface = " << y->surface() << std::endl;

    delete x;
    delete y;

    return 0;
}
