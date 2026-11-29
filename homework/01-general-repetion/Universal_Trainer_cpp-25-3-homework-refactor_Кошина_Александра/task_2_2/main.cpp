#include <iostream>
void orderBounds(int& lower, int& upper) {
    if (lower > upper) {
        std::swap(lower, upper);
    }
}
int main() {
    int a{}, b{};
    if (!(std::cin >> a >> b)) return 1;
    orderBounds(a,b);
    std::cout << a << " " << b << "\n";
}
