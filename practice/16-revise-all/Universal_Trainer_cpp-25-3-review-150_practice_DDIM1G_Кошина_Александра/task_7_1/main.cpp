#include <iostream>
#include <vector>
int main(){
    int n;std::cin>>n;std::vector<int> v;
    for(int i=0;i<n;++i){int x;std::cin>>x;v.push_back(x);}
    for(auto it=v.begin();it!=v.end(); ){
        if(*it>50) it = v.erase(it);
        else it++;
    }
    std::cout<<v.size()<<'\n';
    if(v.empty()) std::cout<<"EMPTY\n";
    else {
        for(auto it=v.begin();it!=v.end();++it){
            if(it!=v.begin())std::cout<<' ';
            std::cout<<*it;
        }
        std::cout<<'\n';
    }
}
