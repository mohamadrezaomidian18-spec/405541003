#include <iostream>
#include <cmath>
int main() {
    int option{};
    while (std::cin >> option && option != 0) {
        switch (option) {
        case 1: {
            double r{};
            if (!(std::cin >> r)) return 1;
            if (std::isfinite(r) && r > 0)
                std::cout << 0.12/r << " A\n";
            else std::cout << "Invalid resistance\n";
            break;
        }
        default: std::cout << "Unknown option\n";
        }
    }
}
