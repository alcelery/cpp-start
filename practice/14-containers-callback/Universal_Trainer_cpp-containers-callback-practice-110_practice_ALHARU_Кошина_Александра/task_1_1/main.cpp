#include <iostream>
#include <vector>
int main(){
    int n{}; std::cin >> n;
    std::vector<int> v;
    for(int i=0;i<n;++i){int x{};std::cin>>x;v.push_back(x);}
    int limit{};std::cin>>limit;
    
    if (limit > 100 || limit < -100){
        return 1;
    }
    
    std::vector<int> selected;
    for (int i = 0; i < v.size(); i++){
        if (v[i] >= limit){
            selected.push_back(v[i]);
        }
    }
    
    int sum = 0;
    if (n == 0 && v.empty()){
        std::cout << 0 << " " << 0;
        return 0;
    }
    
    for (int i = 0; i < selected.size(); i++){
        sum += selected[i];
    }
    
    std::cout << selected.size() << " " << sum;
}
