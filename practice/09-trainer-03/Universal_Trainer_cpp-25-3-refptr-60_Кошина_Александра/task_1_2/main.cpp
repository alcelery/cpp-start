#include <iostream>
int sumEven(int n) {
    int sum = 0;
    if(n <= 0){
        return 0;
    } else {
        for (int i = 0; i <= n; i += 2){
            sum += i;
        }
        return sum;
    }
}
int main() { std::cout << sumEven(8) << "\n"; return 0;}
