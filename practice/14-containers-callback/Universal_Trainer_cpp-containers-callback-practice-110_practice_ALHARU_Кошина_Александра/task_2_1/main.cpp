#include <iostream>
#include <map>
#include <string>
#include <vector>

int main(){
    int n{};std::cin>>n;
    std::map<std::string,int> counts;
    
    std::string name;
    
    for (int i = 0; i < n; i ++){
        std::cin >> name;
        counts[name]++;
    }
    
    std::cout << counts.size() << "\n";
    
    for (const auto& [name, num] : counts) {
        std::cout << name << " " << num << "\n";
    }
}
