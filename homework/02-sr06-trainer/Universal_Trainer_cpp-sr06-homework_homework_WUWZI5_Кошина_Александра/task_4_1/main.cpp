#include <iostream>

constexpr int minLim = 0;
constexpr int maxLim = 50;

bool isAccepted(int value){
    if (value < minLim || value > maxLim) return false;
    return true;
}

bool summarize(const int* data, int size, int& count, int* sum){
    if (size < 0 || size > 20) return false;
    if (size > 0){
        if (data == nullptr) return false;
    }
    
    count = 0;
    if (size == 0) {
        if (sum != nullptr) *sum = 0;
        return true;
    }
    
    int summa = 0;
    for (int i = 0; i < size; i++){
        if(isAccepted(data[i])){
            count++;
            summa += data[i]; 
        }
    }
    
    if (sum != nullptr) *sum = summa;
    return true;
}

int main(){int data[]{-1,0,20,51,50};int count{-1},sum{-1};bool ok=summarize(data,5,count,&sum);std::cout<<std::boolalpha<<ok<<' '<<count<<' '<<sum<<'\n';return 0;}