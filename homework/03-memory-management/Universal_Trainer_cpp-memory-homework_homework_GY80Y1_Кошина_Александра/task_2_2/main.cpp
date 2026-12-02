#include <iostream>
int main(){
    int a{},b{};
    std::cin>>a>>b;
    
    int* p1{new int{a}};
    std::cout << *p1 << '\n';
    
    int* p2=new int{b};
    std::cout << *p2 << '\n';
    
    delete p1;
    delete p2;
    p1 = nullptr;
    p2 = nullptr;
    
    return 0;
}
