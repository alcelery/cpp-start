#include <iostream>
#include <vector>
void show(const std::vector<int>& v){
    if(v.empty()){std::cout<<"Empty\n";return;}
    for(std::size_t i=0;i<v.size();++i){if(i)std::cout<<' ';std::cout<<v[i];}
    std::cout<<'\n';
}
int main(){
    int n{}; std::cin>>n;
    std::vector<int> v;
    for(int i=0;i<n;++i){int x{}; std::cin>>x;v.push_back(x);}
    int q{};std::cin>>q;
    for(int i=0;i<q;++i){
        int cmd{};std::cin>>cmd;
        int x = 0;
        int p = 0;
        switch (cmd){
            case 1:
                std::cin >> x;
                v.push_back(x);
                break;
            case 2:
                if (v.empty()){
                    std::cout << "Empty\n";
                    break;
                } else {
                    v.pop_back();
                }
                break;
            case 3:
                std::cin >> p >> x;
                if (p > v.size() || p < 1){
                    std::cout << "Invalid position\n";
                    break;
                } else {
                    v[p - 1] = x;
                }
                break;
            case 4:
                std::cin >> x;
                int oldSize = v.size();
                std::erase(v, x);
                std::cout << "Removed: " << oldSize - v.size() << "\n";
                break;
        }
    }
    show(v);
}
