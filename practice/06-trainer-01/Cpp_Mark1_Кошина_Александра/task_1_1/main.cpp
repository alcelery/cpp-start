#include <iostream>
#include <string>

int main() {
    std::string customer;
    int count;
    double price;

    std::getline(std::cin, customer);
    
    std::cin >> count >> price;

    if (!std::cin) {
        std::cout << "Input error" << std::endl;
        return 1;
    }

    if (count < 0 || count > 100 || price <= 0 || price > 5000) {
        std::cout << "Invalid data" << std::endl;
        return 0;
    }

    std::cout << "Customer: " << customer << std::endl;
    std::cout << "Total: " << count * price << std::endl;

    return 0;
}