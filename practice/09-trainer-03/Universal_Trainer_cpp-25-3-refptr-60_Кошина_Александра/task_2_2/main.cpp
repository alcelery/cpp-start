#include <iostream>
constexpr int kCapacity = 8;
int remainingTickets(int reserved) {
    if (reserved < 0 || reserved > kCapacity){
        return -1;
    } else if (reserved >= 0 && reserved <= kCapacity){
        return kCapacity - reserved;
    }
    return 0;
}
int main() { std::cout << remainingTickets(3) << "\n"; return 0;}
