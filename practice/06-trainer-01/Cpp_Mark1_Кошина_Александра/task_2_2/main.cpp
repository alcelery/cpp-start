#include <iostream>

int main() {
    int count;
    std::cin >> count;

    if (!std::cin) {
        std::cout << "Input error" << std::endl;
        return 1;
    }

    if (count < 0 || count > 8) {
        std::cout << "Invalid count" << std::endl;
        return 0;
    }

    int accepted = 0;
    double total = 0.0;

    for (int i = 0; i < count; i++) {
        double sum;
        std::cin >> sum;

        if (!std::cin) {
            std::cout << "Input error" << std::endl;
            return 1;
        }

        if (sum <= 0 || sum > 5000) {
            continue;
        }

        accepted++;
        total += sum;
    }

    std::cout << "Accepted: " << accepted << std::endl;
    std::cout << "Total: " << total << std::endl;

    return 0;
}
