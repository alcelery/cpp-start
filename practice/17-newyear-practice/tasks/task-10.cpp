#include <iostream>
#include <cstring>

int main() {

    char a[13], b[13], label[26];
    std::cin >> a >> b;

    std::strcpy(label, a);
    std::strcat(label, "-");
    std::strcat(label, b);
    
    std::cout << label << '\n' << std::strlen(label) << '\n';
    
    if (std::strcmp(a, b) == 0) std::cout << "SAME\n";
    else std::cout << "DIFFERENT\n";

}
