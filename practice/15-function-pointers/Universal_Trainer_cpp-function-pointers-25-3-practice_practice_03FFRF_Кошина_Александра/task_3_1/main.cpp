#include <iostream>

bool isEven(int x){return x%2==0;}
bool isPositive(int x){return x>0;}
bool isNegative(int x){return x<0;}

int count(const int* data,int n,bool (*pred)(int)){
    int count = 0;
    
    for (const int* p = data; p < data + n; p++){
        if (pred(*p)) count += 1;
    }
    return count;
}

int main(){int n{},mode{};std::cin>>n>>mode;int data[20]{};for(int i=0;i<n;++i)std::cin>>data[i];
    bool (*pred)(int) = nullptr;
    switch (mode){
        case 1: 
            pred = isEven;
            break;
        case 2: 
            pred = isPositive;
            break;
        case 3:
            pred = isNegative;
            break;
        default: 
            pred = nullptr;
            break;
    }
    
    if (pred != nullptr) std::cout << count(data, n, pred) << "\n";
    else std::cout << "Invalid\n";
}
