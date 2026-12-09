#include <iostream>
#include "extbox.hpp"

int main() {
    box a(10, 6, 3);
    extbox b(10, 6, 3, 1);
    box* x = new box(10, 6, 3);
    box* y = new extbox(10, 6, 3, 1);

    std::cout << "&a = " << &a << ", size = " << sizeof(a) << std::endl;
    a.addr();
    std::cout << "&b = " << &b << ", size = " << sizeof(b) << std::endl;
    b.addr();
    std::cout << "&x = " << &x << ", x = " << x << ", size = " << sizeof(*x) << std::endl;
    x->addr();
    std::cout << "&y = " << &y << ", y = " << y << ", size = " << sizeof(*y) << std::endl;
    y->addr();

    std::cout << "x->volume() = " << x->volume() << std::endl;
    std::cout << "y->volume() = " << y->volume() << std::endl;

    delete x;
    delete y;
    return 0;
}
