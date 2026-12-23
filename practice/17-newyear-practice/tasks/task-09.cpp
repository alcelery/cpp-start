#include <iostream>
#include <string>
#include <string_view>

int main() {

    std::string line;
    std::getline(std::cin, line);
    auto pos = line.find(':');

    if (pos == std::string::npos || pos == 0 ||
        pos + 1 == line.size()) {
        std::cout << "INVALID\n";
        return 0;
    }

    std::string_view view = line;
    auto city = view.substr(0, pos);
    auto message = view.substr(pos + 1);

    std::cout << city << '\n' << message << '\n' << message.size() << '\n';

}