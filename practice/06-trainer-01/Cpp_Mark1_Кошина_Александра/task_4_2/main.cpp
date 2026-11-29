#include <iostream>
#include <string>

namespace rental
{
    bool validOrder(int item, int hours);
    double orderCost(int item, int hours, bool member);
    void printReceipt(int item, int hours, bool member);
}

int main()
{
    int item, hours, memberInput;
    
    if (!(std::cin >> item >> hours >> memberInput)) {
        std::cout << "Input error" << std::endl;
        return 1;
    }

    bool member = (memberInput == 1);

    rental::printReceipt(item, hours, member);
    
    std::cout << "Ready" << std::endl;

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
        if (!validOrder(item, hours)) {
            std::cout << "Invalid order" << std::endl;
            return;
        }

        double cost = orderCost(item, hours, member);
        std::cout << "Cost: " << cost << std::endl;
        
        std::cout << "Member: " << (member ? "true" : "false") << std::endl;
    }
}