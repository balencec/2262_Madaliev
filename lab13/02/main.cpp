#include <iostream>
#include "box.hpp"
#include "extbox.hpp"

int main() {
    extbox eb(10, 8, 5, 2);
    eb.print();
    std::cout << "Объем с учетом толщины: " << eb.volume() << std::endl;
    eb.addr();
    std::cout << "Размер объекта extbox (байт): " << sizeof(eb) << std::endl;

    return 0;
}
