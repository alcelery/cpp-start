#include <iostream>

void transfer(int& source, int* target, int k) {
    if (target == nullptr || source < k) return;
    source -= k;
    *target += k;
}

int main() {

    int a, b, k, mode;
    std::cin >> a >> b >> k >> mode;
    
    int* target = nullptr;

    if (mode == 1) target = &b;
    transfer(a, target, k);
    
    std::cout << a << ' ' << b << '\n';

}
