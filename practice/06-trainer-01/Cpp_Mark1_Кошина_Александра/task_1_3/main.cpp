#include <iostream>
#include <string>

double waterCost(double liters, double rate);

int main()
{
    double liters, rate;
    std::cin >> liters >> rate;
    
    std::cout << waterCost(liters, rate) << std::endl;
    
    return 0;
}

double waterCost(double liters, double rate)
{
    return (liters / 1000.0) * rate;
}