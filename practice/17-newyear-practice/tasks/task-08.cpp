#include <iostream>
#include <map>
#include <string>

int main() {

    int n, letters;
    std::cin >> n;
    std::map<std::string, int> mail;
    std::string city, q;

    for (int i = 0; i < n; ++i) {
        std::cin >> city >> letters;
        mail[city] += letters;
    }
    
    std::cin >> q;
    auto it = mail.find(q);

    if (it == mail.end()) std::cout << 0;
    else std::cout << it->second;
    
    std::cout << '\n' << mail.size() << '\n';
    for (auto item = mail.begin(); item != mail.end(); ++item)
        std::cout << item->first << ' ' << item->second << '\n';

}
