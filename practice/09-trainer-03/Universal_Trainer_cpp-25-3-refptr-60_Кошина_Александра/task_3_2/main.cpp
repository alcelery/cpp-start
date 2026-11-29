#include <iostream>
void orderPair(int& first, int& second) {
    if (first > second){
        std::swap(first, second);
    } else if (first <= second){
        return;
    }
    return;
}
int main() { int a=9, b=4; orderPair(a,b); std::cout << a << " " << b << "\n"; return 0;}
