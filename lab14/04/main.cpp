#include <iostream>
#include <vector>

int main() {
    std::vector <int> v1(100);
    std::vector <int> v3(100, 0);
    std::vector v4(100, 0);
    std::cout << v1.size() << " " << v3.size() << " " << v4.size() << std::endl;
    return 0;
}
