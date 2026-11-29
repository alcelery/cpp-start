#include <iostream>
#include <string>

namespace rental
{
    bool validOrder(int item, int hours);
    double orderCost(int item, int hours, bool member);
    void printReceipt(int item, int hours, bool member);
}

namespace report
{
    void printValue(int value) { std::cout << value << std::endl; }
    void printValue(double value) { std::cout << value << std::endl; }
    void printValue(bool value) { std::cout << (value ? "true" : "false") << std::endl; }
}

int main()
{
    std::string customer;
    std::getline(std::cin, customer);
    if (!std::cin) {
        std::cout << "Input error" << std::endl;
        return 1;
    }

    int orders = 0;
    double revenue = 0.0;

    std::cout << "Customer: " << customer << std::endl;

    int command;
    while (std::cin >> command) {
        if (command == 0) {
            break;
        }
        else if (command == 1) {
            int item, hours, memberInt;
            if (!(std::cin >> item >> hours >> memberInt)) {
                std::cout << "Input error" << std::endl;
                return 1;
            }
            if (memberInt != 0 && memberInt != 1) {
                std::cout << "Input error" << std::endl;
                return 1;
            }
            bool member = (memberInt == 1);

            if (rental::validOrder(item, hours)) {
                rental::printReceipt(item, hours, member);
                orders++;
                revenue += rental::orderCost(item, hours, member);
            }
            else {
                std::cout << "Invalid order" << std::endl;
            }
        }
        else {
            std::cout << "Unknown command" << std::endl;
        }
    }

    if (!std::cin && !std::cin.eof()) {
        std::cout << "Input error" << std::endl;
        return 1;
    }

    std::cout << "Orders: ";
    report::printValue(orders);
    std::cout << "Revenue: ";
    report::printValue(revenue);

    return 0;
}

namespace rental
{
    bool validOrder(int item, int hours)
    {
        return item >= 1 && item <= 3 && hours >= 1 && hours <= 12;
    }

    double orderCost(int item, int hours, bool member)
    {
        const double rate1 = 100.0;
        const double rate2 = 150.0;
        const double rate3 = 250.0;
        const double discount = 0.1;

        double rate = 0.0;
        if (item == 1) rate = rate1;
        else if (item == 2) rate = rate2;
        else if (item == 3) rate = rate3;

        double total = rate * hours;

        if (member) {
            total = total * (1.0 - discount);
        }

        return total;
    }

    void printReceipt(int item, int hours, bool member)
    {
        double cost = orderCost(item, hours, member);
        std::cout << "Cost: " << cost << std::endl;
        std::cout << "Member: " << (member ? "true" : "false") << std::endl;
    }
}