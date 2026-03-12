#include <iostream>
#include <cmath>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    double a;
    double b;
    double c;

    std::cin >> a >> b >> c;
    //printing out the values for checking
    std::cout << a << b << c << std::endl;

    //Math process

    double x1 = (-b + std::sqrt((b * b) - (4 * a * c))) / (2 * a);
    std::cout << x1 << std::endl;

    return 0;
}
