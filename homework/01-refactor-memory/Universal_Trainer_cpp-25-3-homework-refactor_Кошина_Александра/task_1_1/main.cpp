#include <iostream>

constexpr int pricePerHour = 120;
constexpr double discount = 0.25;
constexpr int minLimit = 1;
constexpr int maxLimit = 24;

int rentalPrice(int hours, bool student) {
    if (hours < minLimit || hours > maxLimit) return -1;
    if (student) return hours * pricePerHour * (1 - discount);
    return hours * pricePerHour;
}
int main() {
    int hours{}, student{};
    if (!(std::cin >> hours >> student)) return 1;
    std::cout << rentalPrice(hours, student != 0) << "\n";
}
