#include <iostream>
int main() {
    int d = 0; 
    int price = 0;
    std::cin >> d;
    
    if (d == 0){
        price = 0;
    } else if (d >= 1 && d <= 10){
        price = 100;
    } else if (d > 10){
        price = 100 + (d - 10) * 8;
    }
    
    std::cout << price;
}
