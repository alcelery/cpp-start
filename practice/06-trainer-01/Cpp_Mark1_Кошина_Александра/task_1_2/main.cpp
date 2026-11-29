#include <iostream>
#include <string>

int fullBoxes(int items, int capacity);

int main()
{
    int items, capacity;
    std::cin >> items >> capacity;
    
    std::cout << fullBoxes(items, capacity) << std::endl;
    
    return 0;
}

int fullBoxes(int items, int capacity)
{
    return items / capacity;
}
