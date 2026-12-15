#include <iostream>
#include <vector>
#include <algorithm>
#include "extbox.hpp"

bool cmp(box *a, box *b) {
    return a->volume() < b->volume();
}

int main() {
    std::vector<box*> v;
    v.push_back(new box(10, 6, 3));
    v.push_back(new extbox(12, 8, 6, 1));
    v.push_back(new box(4, 5, 6));
    v.push_back(new extbox(10, 10, 10, 2));
    v.push_back(new box(2, 2, 2));
    v.push_back(new extbox(9, 7, 5, 1));
    v.push_back(new box(7, 7, 7));
    v.push_back(new extbox(6, 6, 6, 1));

    std::sort(v.begin(), v.end(), cmp);

    for (box *p : v) {
        p->print();
        std::cout << "volume = " << p->volume() << std::endl;
    }

    for (box *p : v)
        delete p;
    return 0;
}
