#include <iostream>
int* createCounter(int start){
    if (start <= 100 && start >= 0){
        return new int (start);
    }
    return nullptr;
}
bool increase(int* counter,int amount){
    if (counter == nullptr || amount > 100 || amount < 1 || *counter > 100 || *counter < 0){
        return false;
    } 
    
    *counter += amount;
    
    if (*counter > 100){
        *counter -= amount;
        return false;
    }
    return true;
    
}
int main(){
    int a{}, b{};
    if(!(std::cin >> a >> b)){
        std::cout << "Input error\n";
        return 1;
    }
    
    int* aa = createCounter(a);
    if (aa == nullptr){
        std::cout << "Invalid start\n";
        return 0;
    }
    
    std::cout << "Success: " << std::boolalpha << increase(aa, b) << "\nValue: " << *aa << "\n";
    
    delete aa;
    aa = nullptr;
    
    return 0;
}
