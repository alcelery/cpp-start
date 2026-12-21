#include <iostream>
#include <cstring>
int main(){
    char a[11]{},b[11]{},result[12]{};
    std::cin>>a>>b;
    
    if (strlen(a) + strlen(b) + 1 > sizeof(result)){
        std::cout << "TOO_LONG\n";
        return 0;
    }
    
    strcpy(result, a);
    strcat(result, b);
    
    std::cout << result << "\n";
    std::cout << strlen(result) << "\n";
}
