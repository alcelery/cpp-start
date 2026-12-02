#include <iostream>
#include <map>
#include <string>
#include <vector>
using Predicate=bool(*)(int);
bool zero(int x){return x==0;}
bool low(int x){return x<5;}
bool high(int x){return x>=10;}
Predicate select(const std::string& key){
    std::map<std::string,Predicate> modes{{"zero",zero},{"low",low},{"high",high}};
    mode = modes.find(key);
    if (mode != modes.cend()){
        return mode;
    } else {
        return nullptr;
    }
}
int main(){
    std::string mode;int n{};std::cin>>mode>>n;
    std::map<std::string,int> stock;
    for(int i=0;i<n;++i){std::string key;int x{};std::cin>>key>>x;stock[key]=x;}
    auto condition=select(mode);
    if (condition == nullptr){
        std::cout << "Undefined\n";
        return 0;
    }
}
