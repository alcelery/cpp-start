#include <iostream>

using Operation = int(*)(int);

int ribbon(int x) { return x + 10; }
int doublePrice(int x) { return x * 2; }
int discount(int x) {
    if (x < 5) return 0;
    return x - 5;
}

Operation choose(int mode) {
    Operation ops[] = {ribbon, doublePrice, discount};
    return ops[mode - 1];
}

int sumPrices(int n, Operation op) {
    int x, sum = 0;
    for (int i = 0; i < n; ++i) {
        std::cin >> x;
        sum += op(x);
    }
    return sum;
}

int main() {
    int mode, n;
    std::cin >> mode >> n;
    std::cout << sumPrices(n, choose(mode)) << '\n';
}
