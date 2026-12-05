#include <iostream>
#include <map>
#include <string>
int main(){
    int n{};std::cin>>n;
    std::map<std::string,int> stock;
    for(int i=0;i<n;++i){
        std::string name;int qty{};std::cin>>name>>qty;
        stock[name] = qty;
    }
    int q{};std::cin>>q;
    for(int i=0;i<q;++i){
        int cmd{};std::string key;std::cin>>cmd>>key;
        int qty = 0;
        switch (cmd){
            case 1: 
                std::cin >> qty;
                stock[key] = qty;
                break;
            case 2: 
                {auto it = stock.find(key);
                if (it == stock.cend()) std::cout << "Not found\n";
                else std::cout << "Quantity: " << it->second << "\n";}
                break;
            case 3: 
                auto oldSize = stock.size();
                stock.erase(key);
                std::cout << "Removed: " << oldSize - stock.size() << "\n";
                break;
        }
    }
    std::cout << "Size: " << stock.size() << "\n";
    for (auto it = stock.cbegin(); it != stock.cend(); it++)
	{
		std::cout << it->first << " " << it->second << "\n";
	}
}
