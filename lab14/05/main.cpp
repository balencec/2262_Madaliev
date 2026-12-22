#include <fstream>
#include <string>
#include <vector>
#include <tuple>
#include <algorithm>

int main() {
    std::ifstream in("input.txt");
    std::ofstream out("output.txt");

    int n;
    in >> n;
    in.ignore();

    std::vector<std::tuple<std::string, int, int, int>> cars;
    for (int i = 0; i < n; i++) {
        std::string name;
        int year, mileage, price;
        getline(in, name);
        in >> year >> mileage >> price;
        in.ignore();
        cars.push_back({name, year, mileage, price});
    }

    std::sort(cars.begin(), cars.end(), [](auto a, auto b) {
        return std::get<3>(a) < std::get<3>(b);
    });

    for (auto c : cars) {
        out << std::get<0>(c) << std::endl;
        out << std::get<1>(c) << " " << std::get<2>(c) << " " << std::get<3>(c) << std::endl;
    }
    return 0;
}
