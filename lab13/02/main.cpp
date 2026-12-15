#include "extbox.hpp"

int main() {
    extbox a(10, 8, 5, 2);
    a.print();
    a.addr();
    std::cout << "volume = " << a.volume() << std::endl;
    std::cout << "size = " << sizeof(a) << std::endl;

    std::cout << "methods of box:" << std::endl;
    a.box::print();
    a.box::addr();
    std::cout << "volume = " << a.box::volume() << std::endl;
    return 0;
}
