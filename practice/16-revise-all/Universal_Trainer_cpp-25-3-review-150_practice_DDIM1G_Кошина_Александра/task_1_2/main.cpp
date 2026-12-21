#include <iostream>
int main() {
    int n; std::cin >> n;
    int count = 0, sum = 0;
    int x = 0;
    
    if (n == 0){
        std::cout << "0 0\n";
        return 0;
    }
    
    for (int i = 0; i < n; i++){
        std::cin >> x;
        if (x > 0){
            count += 1;
            sum += x;
        }
    }
    
    std::cout << count << ' ' << sum << '\n';
}
