#include <iostream>
void addRef(int& value, int delta) {
    value += delta;
}
void addPtr(int* p, int delta) {
    if (p == nullptr){
        return;
    }
    (*p) += delta;
}
int main() {
    int a,b,k,flag; std::cin >> a >> b >> k >> flag;
    addRef(a, k);
    if (flag == 1){
        addPtr(&b, k);
    } else if (flag == 0){
        addPtr(nullptr, k);
    }
    std::cout << a << ' ' << b << '\n';
}
