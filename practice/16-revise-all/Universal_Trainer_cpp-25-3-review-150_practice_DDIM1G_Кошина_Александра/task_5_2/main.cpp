#include <iostream>
int main() {
    int n; std::cin >> n;
    int* values = new int[n];
    int x = 0; int sum = 0;
    
    for (int i = 0; i < n; i++){
        std::cin >> x;
        values[i] = x;
    }
    
    for (int i = 0; i < n; i++){
        sum += values[i];
    }
    std::cout << sum << std::endl;
    
    for (auto p = values + n - 1; p >= values; p--){
        std::cout << *p << " ";
    }
    
    
}
