#include <iostream>

constexpr int price = 150;
constexpr double discount = 0.2;
constexpr int minLessons = 1;
constexpr int maxLessons = 12;

int priceFor(int sessions, bool discounted) {
    if (sessions < minLessons || sessions > maxLessons) return -1;
    int cost = sessions * price;
    if (discounted) return cost * (1 - discount);
    return cost;   
}
bool finishSale(int sessions, bool discounted, int* wallet, int& receipt) {
    // TODO: разделите расчёт, проверку и запись результата.
    if (wallet == nullptr) return false;
    if (*wallet < 0) return false;
    if (*wallet < price) return false;
    if (!sessions) return false;
    
    int price = priceFor(sessions, discounted);
    if (price == -1) return false;
    
    *wallet -= price;
    receipt = price;
    return true;
}
int main() {
    int sessions{}, student{}, money{}, absent{};
    if (!(std::cin >> sessions >> student >> money >> absent)) return 1;
    int receipt = -99;
    bool ok = finishSale(sessions,student!=0,absent ? nullptr : &money,receipt);
    std::cout << ok << " " << money << " " << receipt << " "
              << priceFor(sessions,student!=0) << "\n";
}
