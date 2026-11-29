#include <iostream>
enum class Light { Red = 1, Yellow = 2, Green = 3 };
int waitSeconds(Light light) {
    if (light == Light::Red){
        return 60;
    } else if (light == Light::Yellow){
        return 5;
    } else if (light == Light::Green){
        return 0;
    } else {
        return -1;
    }
}
int main() { std::cout << waitSeconds(Light::Yellow) << "\n"; return 0;}
