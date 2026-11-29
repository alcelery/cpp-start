#include <iostream>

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

        double rate = 0;
        if (item == 1) rate = rate1;
        else if (item == 2) rate = rate2;
        else if (item == 3) rate = rate3;

        double total = rate * hours;

        if (member) {
            total = total * (1.0 - discount);
        }

        return total;
    }
}

int main()
{
    int item, hours, memberInput;
    
    std::cin >> item >> hours >> memberInput;
    
    bool member = (memberInput == 1);

    if (rental::validOrder(item, hours)) {
        std::cout << "true\n";
        std::cout << rental::orderCost(item, hours, member) << "\n";
    } else {
        std::cout << "false\n";
    }

    return 0;
}