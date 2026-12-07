#include <iostream>

int smaller(int a,int b){return a<b?a:b;}
int larger(int a,int b){return a>b?a:b;}
int distance(int a,int b){return a>b?a-b:b-a;}

int (*selectOp(int mode))(int,int){
    switch (mode){
        case 1: 
            return smaller;
            break;
        case 2: 
            return larger;
            break;
        case 3: 
            return distance;
            break;
        default:
            return nullptr;
            break;
    }
}

int main(){int mode{},a{},b{};std::cin>>mode>>a>>b;
    int (*action)(int, int) = selectOp(mode);
    
    if (action != nullptr) std::cout << action(a, b) << "\n";
    else std::cout << "Invalid\n";
}
