#include <iostream>
#include <iomanip>
#include <cmath>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    double a;
    double b;
    double c;

    //Getting user-input
    std::cin >> a >> b >> c;

    //Math process

    double x1 = (-b + std::sqrt((b * b) - (4 * a * c))) / (2 * a);
    double x2 = (-b - std::sqrt((b * b) - (4 * a * c))) / (2 * a);

    //setting precision
    std::cout << std::fixed << std::setprecision(2);

    //Ordering
    if (x1 > x2) {
        std::cout << x1 << " " << x2 << std::endl;
    } else {
        std::cout << x2 << " " << x1 << std::endl;
    }

    return 0;
}
