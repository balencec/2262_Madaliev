#include <iostream>

int main() {
    int a = 10;
    int b = 20;
    int* x = &a;
    int* y = &b;

    std::cout << "Before: *x = " << *x << ", *y = " << *y << std::endl;

    x = y;
    std::cout << "After x = y: *x = " << *x << ", *y = " << *y << std::endl;

    int c = 30;
    x = &a;
    y = &c;
    *x = *y;

    std::cout << "After *x = *y: a = " << a << ", c = " << c << std::endl;
    return 0;
}
