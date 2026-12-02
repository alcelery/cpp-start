#include <iostream>
#include <iomanip>
void printStats(const int* data,int n){
    int min = 999999;
    int max = -999999;
    double avg = 0.0;
    int pos = 0;
    double sum = 0.0;
    
    for (int i = 0; i < n; i++){
        if (data[i] > max) max = data[i];
        if (data[i] < min) min = data[i];
        if (data[i] > 0) pos += 1;
        sum += data[i];
    }
    avg = sum / n;
    
    std::cout << "Min: " << min << "\n";
    std::cout << "Max: " << max << "\n";
    std::cout << "Average: " << std::fixed << std::setprecision(2) << avg << "\n";
    std::cout << "Positive: " << pos << "\n";
    
    delete[] data;
    data = nullptr;
}
int main(){
    int n = 0;
    if(!(std::cin >> n)){
        std::cout << "Input error\n";
        return 1;
    }
    if (n < 1 || n > 100){
        std::cout << "Invalid size\n";
        return 0;
    }
    
    int* data = new int[n];

    for (int i = 0; i < n; ++i) {
        if (!(std::cin >> data[i])) {
            std::cout << "Input error\n";
            delete[] data;
            return 1;
        }
        if (data[i] < -1000 || data[i] > 1000) {
            std::cout << "Invalid value\n";
            delete[] data;
            return 0;
        }
    }
    
    printStats(data, n);

}
