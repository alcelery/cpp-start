#include <iostream>
#include <string>
#include <map>
int main(){
    int n; std::cin >> n;
    std::map<std::string, int> counts;
    std::string name;
    std::string query;
    for (int i = 0; i < n; i++){
        std::cin >> name;
        counts[name] += 1;
    }
    std::cin >> query;
    
    if (counts.find(query) != counts.cend()) std::cout << counts.find(query)->second << "\n";
    else std::cout << "NOT_FOUND\n";
    
    for (auto it = counts.cbegin(); it != counts.cend(); it++){
        std::cout << it->first << " " << it->second << "\n";
    }
}
