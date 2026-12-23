#include <iostream>
#include <vector>

int main() {

    int n, x, h;
    std::cin >> n;
    std::vector<int> snow;

    for (int i = 0; i < n; ++i) {
        std::cin >> x;
        snow.push_back(x);
    }
    
    std::cin >> h;
    
    // После erase не сдвигаем итератор вручную
    for (auto it = snow.begin(); it != snow.end();) {
        if (*it < h) it = snow.erase(it);
        else ++it;
    }

    std::cout << snow.size() << '\n';
    
    if (snow.empty()) std::cout << "EMPTY";
    for (auto it = snow.begin(); it != snow.end(); ++it) {
        if (it != snow.begin()) std::cout << ' ';
        std::cout << *it;
    }

    std::cout << '\n';

}