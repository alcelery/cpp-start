#include <iostream>
int area(int side) {
    return side * side;
}

int area(int width, int height) {
    return width * height;
}

int main() {
    int a,b,c; std::cin >> a >> b >> c;
    std::cout << area(a) << " " << area(b, c) << "\n";
}
