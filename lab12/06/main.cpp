#include <iostream>

class rational {
private:
    long long nom;
    unsigned long long denom;

public:
    rational() : nom(0), denom(1) {}
    rational(long long n) : nom(n), denom(1) {}
    rational(long long n, unsigned long long d) : nom(n), denom(d == 0 ? 1 : d) {}
    rational(const rational& other) : nom(other.nom), denom(other.denom) {}

    void print() const {
        std::cout << nom << "/" << denom << std::endl;
    }
};

int main() {
    rational a;
    rational r = 3;
    rational b(-2, 3);
    rational t = b;

    std::cout << "default: ";
    a.print();
    std::cout << "integer: ";
    r.print();
    std::cout << "fraction: ";
    b.print();
    std::cout << "copy: ";
    t.print();
    return 0;
}
