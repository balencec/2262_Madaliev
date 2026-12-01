#include <vector>

void dosome_1(const std::vector<int> &V) {}
void dosome_2(std::vector<int> &V) {}
void dosome_3(const std::vector<int> V) {}
void dosome_4(std::vector<int> V) {}

int main() {
   const std::vector<int> c = {1, 2, 3};
   dosome_1(c);
   dosome_2(c);
   dosome_3(c);
   dosome_4(c);

   dosome_1({1, 2, 3});
   dosome_2({1, 2, 3});
   dosome_3({1, 2, 3});
   dosome_4({1, 2, 3});
   return 0;
}
