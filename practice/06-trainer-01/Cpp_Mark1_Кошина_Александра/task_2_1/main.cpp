#include <iostream>
#include <string>

bool mayAttend(int age, bool permission);

int main()
{
    int age;
    bool permission;
    std::cin >> age >> permission;

    std::cout << mayAttend(age, permission) << std::endl;
    
    return 0;
}

bool mayAttend(int age, bool permission)
{
    if (age >= 16) {
        return true;
    }
    if (age >= 12) {
        return permission;
    }
    return false;
}