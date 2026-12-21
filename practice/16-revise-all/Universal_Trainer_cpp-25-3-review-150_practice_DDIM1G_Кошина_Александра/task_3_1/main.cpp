#include <iostream>
int main() {
    int values[100]; int n; 
    std::cin >> n;
    int min = 99;
    int ind = 0;
    int x = 0;
    for(int i = 0; i < n; i++){
        std::cin >> x;
        values[i] = x;
        if (x == min){
            min = x;
        } else if (x < min){
            ind = i;
            min = x;
        }
    } 
    std::cout << min << " " << ind << std::endl;
}
