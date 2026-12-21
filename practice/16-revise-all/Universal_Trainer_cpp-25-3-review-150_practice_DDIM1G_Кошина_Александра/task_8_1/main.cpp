#include <iostream>
#include <string>
int main(){
    std::string text;std::getline(std::cin,text);
    auto position = text.find("=");
    
    if (position == std::string::npos){
        std::cout << "INVALID\n";
        return 0;
    }
    
    std::string name = text.substr(0, position);
    std::string score = text.substr(position + 1);
    
    std::cout << name << "=" << stoi(score) + 10 << "\n";
}
