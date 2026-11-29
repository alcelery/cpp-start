#include <iostream>

constexpr int min = 10;
constexpr int max = 90;

bool isLevelValid(int lvl){
    if (lvl < min || lvl > max) return false;
    return true;
}
int alarmCode(int level){if(isLevelValid(level))return 0;return 1;}
int displayLevel(int level){if(isLevelValid(level))return level;return -1;}
int main(){std::cout<<alarmCode(50)<<' '<<displayLevel(50)<<'\n';return 0;}
