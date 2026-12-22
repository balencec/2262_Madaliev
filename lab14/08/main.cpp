#include <iostream>
#include <vector>
#include <string>

template <typename T>
class numerator {
public:
    static int count;

private:
    int id;
    T value;

public:
    numerator(T v) : value(v) {
        id = count;
        count++;
    }
    int getid() { return id; }
    T getval() { return value; }
};

template <typename T>
int numerator<T>::count = 0;

int main() {
    numerator x = 10, y = 20;
    std::cout << "x " << x.getid() << " " << x.getval() << std::endl;
    std::cout << "y " << y.getid() << " " << y.getval() << std::endl;

    std::vector<numerator<int>> v = {5, 4, 3, 2, 1};
    for (auto p : v) {
        std::cout << p.getid() << " " << p.getval() << std::endl;
    }

    numerator<double> d1 = 1.5, d2 = 2.5;
    std::cout << "d1 " << d1.getid() << " " << d1.getval() << std::endl;
    std::cout << "d2 " << d2.getid() << " " << d2.getval() << std::endl;

    numerator<std::string> s = std::string("abc");
    std::cout << "s " << s.getid() << " " << s.getval() << std::endl;

    std::cout << "int: " << numerator<int>::count << std::endl;
    std::cout << "double: " << numerator<double>::count << std::endl;
    std::cout << "string: " << numerator<std::string>::count << std::endl;
    return 0;
}
