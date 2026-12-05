#include <iostream>
#include <vector>
int main(){
    int n{},m{},value{};
    std::cin>>n>>m>>value;
    std::vector<int> v(n,2);
    v.reserve(30);
    
    std::cout << v.size() << " ";
    if (v.capacity() >= 30) std::cout << 1 << "\n";
    else std::cout << 0 << "\n";
    
    v.resize(m, value);
    if (v.empty()){
        std::cout << " ";
        return 0;
    } else {
        for (int i = 0; i < m; i++){
            std::cout << v[i] << " ";
        }
    }
    return 0;
}
