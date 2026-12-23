#include <iostream>

int main() {

    int n, x, k, total = 0;
    std::cin >> n;

    for (int i = 0; i < n; ++i) {
        std::cin >> x;
        total += x;
    }

    std::cin >> k;
    int full = total / k, rest = total % k;
    int needed = full;

    if (rest > 0) ++needed;
        std::cout << full << ' ' << rest << ' ' << needed << '\n';

}
