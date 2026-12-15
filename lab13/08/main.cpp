#include <iostream>
#include <vector>
#include <typeinfo>
#include "package.hpp"

int main() {
    std::vector<box*> v;
    v.push_back(new box(10, 6, 3));
    v.push_back(new extbox(10, 6, 3, 1));
    v.push_back(new package(10, 8, 5, 1, 500, 2));
    v.push_back(new box(4, 4, 4));
    v.push_back(new package(6, 6, 6, 1, 100, 1));
    v.push_back(new extbox(8, 8, 8, 2));
    v.push_back(new box(2, 3, 4));

    int n_box = 0, n_ext = 0, n_pack = 0;
    for (box *p : v) {
        if (typeid(*p) == typeid(box))
            n_box++;
        else if (typeid(*p) == typeid(extbox))
            n_ext++;
        else if (typeid(*p) == typeid(package))
            n_pack++;
    }

    std::cout << "box: " << n_box << std::endl;
    std::cout << "extbox: " << n_ext << std::endl;
    std::cout << "package: " << n_pack << std::endl;

    for (box *p : v)
        delete p;
    return 0;
}
