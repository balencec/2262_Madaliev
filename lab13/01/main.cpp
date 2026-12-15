#include "box.hpp"

int main() {
    box a(10, 8, 5);
    a.print();
    a.addr();
    std::cout << "volume = " << a.volume() << std::endl;
    std::cout << "size = " << sizeof(a) << std::endl;
    return 0;
}
