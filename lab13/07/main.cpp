#include "package.hpp"

int main() {
    package a(10, 8, 5, 1, 500, 2);
    a.addr();
    std::cout << "size = " << sizeof(a) << std::endl;
    std::cout << "delivery price = " << a.delivery_price() << std::endl;

    package *p = new package(10, 8, 5, 1, 500, 2);
    p->addr();

    box *pb = p;
    extbox *pe = p;
    contents *pc = p;
    std::cout << "p         = " << p << std::endl;
    std::cout << "box*      = " << pb << std::endl;
    std::cout << "extbox*   = " << pe << std::endl;
    std::cout << "contents* = " << pc << std::endl;

    delete p;
    return 0;
}
