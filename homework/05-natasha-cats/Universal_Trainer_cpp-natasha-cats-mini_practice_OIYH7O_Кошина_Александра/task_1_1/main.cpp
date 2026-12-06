#include <iostream>
#include <vector>
#include <map>
#include <string>

using Action = int(*)(int);

int drop(int x) {
    return x > 0 ? x - 1 : 0;
}

int repair(int x) {
    return x + 2;
}

int sleep(int x) {
    return x;
}

Action select(const std::string& mode) {
    std::map<std::string, Action> commands{
        {"drop", drop}, {"repair", repair}, {"sleep", sleep}
    };
    auto command = commands.find(mode);
    if (command != commands.cend()) return command->second;
    else return nullptr;
}

int main() {
    std::string mode;
    int n{};
    std::cin >> mode >> n;
    std::vector<int> v;
    for (int i = 0; i < n; ++i) {
        int x{};
        std::cin >> x;
        v.push_back(x);
    }

    Action action = select(mode);
    if (action == nullptr){
        std::cout << "Undefined\n";
        return 0;
    } else {
        for (auto it = v.begin(); it != v.end(); it++){
            *it = action(*it);
        }
    }
    
    if (v.empty()){
        std::cout << "Empty\n";
        std::cout << 0;
    }
    else {
        int sum = 0;
        for (int i = 0; i < v.size(); i++){
            if (i != 0 && i != v.size()) std::cout << " ";
            std::cout << v[i];
            sum += v[i];
        }
        std::cout << "\n" << sum;
    }
}
