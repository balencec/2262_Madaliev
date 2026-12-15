#include "extbox.hpp"

int main() {
    box a(10, 6, 3);
    extbox b(10, 6, 3, 1);
    box* x = new box(10, 6, 3);
    box* y = new extbox(10, 6, 3, 1);

    std::cout << "&a = " << &a << "\n" << "size = " << sizeof(a) << std::endl;
    a.addr();
    std::cout << "&b = " << &b << "\n" << "size = " << sizeof(b) << std::endl;
    b.addr();
    std::cout << "&x = " << &x << std::endl;
    std::cout << "x = " << x << std::endl;
    std::cout << "size = " << sizeof(*x) << std::endl;
    x->addr();
    std::cout << "&y = " << &y << std::endl;
    std::cout << "y = " << y << std::endl;
    std::cout << "size = " << sizeof(*y) << std::endl;
    y->addr();

    std::cout << "x->volume() = " << x->volume() << std::endl;
    std::cout << "y->volume() = " << y->volume() << std::endl;

    delete x;
    delete y;
    return 0;
}
