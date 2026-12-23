#include <iostream>

int main() {

    int bulbs[8];

    for (int i = 0; i < 8; ++i) std::cin >> bulbs[i];

    int count = 0, current = 0, best = 0;

    for (int i = 0; i < 8; ++i) {
        if (bulbs[i] == 1) {
            ++count;
            ++current;
            if (current > best) best = current;
        } else current = 0;
    }

    std::cout << count << ' ' << best << '\n';

}
