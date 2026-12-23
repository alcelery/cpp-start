#include <iostream>

int main() {

    int n;
    std::cin >> n;

    int* gifts = new int[n]; //надо просто n, а не n - 1
    int sum = 0;

    for (int i = 0; i < n; ++i) { // надо n < i, а не n <= i, т.к. будет выход за границы массива
        std::cin >> gifts[i];
        sum += gifts[i];
    }

    std::cout << sum << '\n';
    
    delete[] gifts; // т.к. мы удаляем массив, нам надо использовать delete[], а не обычный delete
    gifts = nullptr;

}