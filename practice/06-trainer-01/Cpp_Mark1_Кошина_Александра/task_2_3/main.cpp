#include <iostream>

int sumMultiples(int limit, int step);

int main()
{
    int limit, step;
    std::cin >> limit >> step;
    std::cout << sumMultiples(limit, step) << std::endl;
    return 0;
}

int sumMultiples(int limit, int step)
{
    int sum = 0;
    for (int i = 1; i <= limit; i++) {
        if (i % step == 0) { 
            sum += i;
        }
    }
    return sum;
}
