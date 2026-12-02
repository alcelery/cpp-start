#include <iostream>
#include <vector>
void show(const std::vector<int>& v){
    if(v.empty()){std::cout<<"Empty\n";return;}
    bool first=true;
    for(int x:v){if(!first)std::cout<<' ';first=false;std::cout<<x;}
    std::cout<<'\n';
}

int main(){
    int n{}; std::cin >> n;
    std::vector<int> v;
    for(int i=0;i<n;++i){int x{};std::cin>>x;v.push_back(x);}
    int delta{};std::cin>>delta;
    if (v.empty()){
            std::cout << "Empty\n";
        }
    
    
    for (auto it = v.begin(); it != v.end(); it++){
        *it += delta;
    }
    show (v);
    
    for (auto it = v.rbegin(); it != v.rend(); it++){
        std::cout << *it << " ";
    }
}
