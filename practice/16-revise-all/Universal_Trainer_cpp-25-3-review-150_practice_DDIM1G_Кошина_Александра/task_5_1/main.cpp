#include <iostream>
int main() {
    int x; std::cin >> x;
    int* p = new int(x);
    *p += 5;
    std::cout << *p << "\n"; //надо выводить раньше, потому что иначе не будет хнаеничя
    delete p; // это не массив, поэтому применяем обычный делит
    p = nullptr; // обнуляем поинтер
    std::cout << (p == nullptr) << '\n';
}
