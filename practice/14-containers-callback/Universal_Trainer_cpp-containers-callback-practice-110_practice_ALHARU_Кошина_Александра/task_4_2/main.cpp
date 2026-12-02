#include <iostream>
#include <vector>
void show(const std::vector<int>& v){
    if(v.empty()){std::cout<<"Empty\n";return;}
    bool first=true;
    for(int x:v){if(!first)std::cout<<' ';first=false;std::cout<<x;}
    std::cout<<'\n';
}
using Transform=int(*)(int);
int twice(int x){return 2*x;}
int negate(int x){return -x;}
int next(int x){return x+1;}
Transform select(int mode){
    std::vector<Transform> actions{twice,negate,next};
    switch (mode){
        case 1:
            return actions[mode - 1];
            break;
        case 2:
            return actions[mode - 1];
            break;
        case 3:
            return actions[mode - 1];
            break;
        default:
            return nullptr;
            break;
    }
}
int main(){
    int mode{};std::cin>>mode;
    int n{}; std::cin >> n;
    std::vector<int> v;
    for(int i=0;i<n;++i){int x{};std::cin>>x;v.push_back(x);}
    auto op=select(mode);
    if (op == nullptr){
        std::cout << "Undefined\n";
        return 0;
    } else {
        for (auto it = v.begin(); it != v.end(); it++){
            *it = op(*it);
        }
    }
    
    show(v);
}
