#include <iostream>
#include <string>

constexpr int capacity{ 5 };
constexpr int minValue{ -1000 };
constexpr int maxValue{ 1000 };

bool validValue(int value)
{
    return value >= minValue && value <= maxValue;
}

bool addValue(int* data, int cap, int& count, int value)
{
    if (validValue(value)) {
        if (count > cap) {
            return false;
        }
        data[count] = value;
        count += 1;

        return true;
    }
    return false;
}

bool tryAverage(const int* data, int count, double* out)
{
    int sum = 0;
    double am = 0.0;
    for (int i = 0; i < count; i++) {
        sum += data[i];
        if (data[i] != 0) {
            am += 1;
        }
    }
    if (sum == 0) {
        return false;
    }
    *(out) = sum / am;
    return true;
}

bool replaceValue(int* data, int count, int index, int value)
{
    if (validValue(value)) {
        if (index <= count - 1 && index > 0) {
            data[index] = value;
            return true;
        }
        else {
            return false;
        }
    }
    return false;
}

void printValues(const int* data, int count)
{
    if (count == 0)
    {
        std::cout << "Empty\n";
        return;
    }
    for (int i{ 0 }; i < count; ++i)
        std::cout << i << ": " << data[i] << '\n';
}

void printResult(bool ok)
{
    std::cout << (ok ? "OK" : "Rejected") << '\n';
}

int main()
{
    int values[capacity]{};
    int count{ 0 };
    while (true)
    {
        std::cout << "1 Add, 2 List, 3 Average, 4 Replace, 5 Clear, 0 Exit\n";
        int command{ 0 };
        if (!(std::cin >> command))
        {
            std::cout << "Input error\n";
            return 1;
        }
        if (command == 0)
            return 0;
        switch (command)
        {
        case 1:
        {
            int value{ 0 };
            if (!(std::cin >> value))
            {
                std::cout << "Input error\n";
                return 1;
            }
            printResult(addValue(values, capacity, count, value));
            break;
        }
        case 2:
            printValues(values, count);
            break;
        case 3:
        {
            double average{ 0.0 };
            if (tryAverage(values, count, &average))
                std::cout << "Average: " << average << '\n';
            else
                std::cout << "Empty\n";
            break;
        }
        case 4:
        {
            int index{ 0 };
            int value{ 0 };
            if (!(std::cin >> index >> value))
            {
                std::cout << "Input error\n";
                return 1;
            }
            printResult(replaceValue(values, count, index, value));
            break;
        }
        case 5:
            count = 0;
            printResult(true);
            break;
        default:
            printResult(false);
        }
    }
}
