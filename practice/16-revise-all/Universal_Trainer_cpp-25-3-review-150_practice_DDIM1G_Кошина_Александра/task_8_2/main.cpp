#include <iostream>
#include <string>
#include <string_view>
std::size_t prefixLength(std::string_view text) {
    if (text.empty()) return 0;
    auto pos = text.find("-");
    if (pos == std::string::npos) return text.size();
    else return pos;
    return 0;
}
int main(){
    std::string s;std::getline(std::cin,s);
    std::cout<<prefixLength(s)<<'\n';
}
