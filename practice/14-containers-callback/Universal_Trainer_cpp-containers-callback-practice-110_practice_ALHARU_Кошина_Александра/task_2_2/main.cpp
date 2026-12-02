#include <iostream>
#include <map>
#include <string>
int main(){
    int n{};std::cin>>n;
    std::map<std::string,int> stock;
    for(int i=0;i<n;++i){std::string key;int x{};std::cin>>key>>x;stock[key]=x;}
    std::string key;int delta{};std::cin>>key>>delta;
    
    auto it = stock.find(key);
    if (it != stock.end()){
        it->second += delta; 
        std::cout << it->second << "\n";
    } else {
        std::cout << "Not found\n";
    }
    
    std::cout<<stock.size()<<'\n';
}
