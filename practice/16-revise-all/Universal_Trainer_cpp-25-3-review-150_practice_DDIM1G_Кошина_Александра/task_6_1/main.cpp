#include <iostream>
using Operation = int(*)(int,int);

int add(int a,int b) { return a + b; }
int subtract(int a,int b) { return a - b; }
int maximum(int a,int b) { 
    if (a > b) return a;
    else return b;   
}

int calculate(int a,int b,Operation fn) { return fn(a, b); } // TODO

int main() {
    int op,a,b; std::cin>>op>>a>>b;
    switch (op){
        case 1: 
            std::cout << calculate(a, b, add);
            break;
        case 2: 
            std::cout << calculate(a, b, subtract);
            break;
        case 3: 
            std::cout << calculate(a, b, maximum);
            break;
    }
}
