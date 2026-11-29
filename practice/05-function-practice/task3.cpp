#include <iostream>
#include <string>

namespace validation {
    bool isValidLevel(double lvl) {
        if (lvl < 0.0 || lvl > 100.0) {
            return false;
        }
        return true;
    };
    bool needsCharge(double lvl, int threshold) {
        if (lvl < threshold) {
            return true;
        }
        return false;
    };
    double averageLevel(double sum, int count) {
        double avg = sum / count;
        return avg;
    };
}

namespace report {
    void printValue(int var) {
        std::cout << var << "\n";
    };
    void printValue(double var) {
        std::cout << var << "\n";
    };
    void printValue(bool var) {
        std::cout << std::boolalpha << var << "\n";
    };
}

int main()
{
    int amount = 0;
    double lvl = 0.0;
    int acceptedInputs = 0;
    double sum = 0.0;
    int threshold = 20;
    int lowCharge = 0;
    bool chargeNeeded = false;

    while (true) {
        std::cout << "How many battaries you have? ";
        std::cin >> amount;
        if (amount > 0 && amount <= 10) {
            break;
        }
        else {
            std::cout << "Amount can range from 1 to 10 included. Retry input.";
        }
    }


    for (int i = 0; i < amount; i++) {
        std::cout << "Input battery level: ";
        std::cin >> lvl;

        if (!validation::isValidLevel(lvl)) {
            std::cout << "Rejected\n";
            continue;
        }
        else {
            std::cout << "Accepted\n";
            acceptedInputs++;
            sum += lvl;
            if (validation::needsCharge(lvl, threshold)) {
                lowCharge++;
                chargeNeeded = true;
            }
        }
    }


    std::cout << "Low: ";
    report::printValue(lowCharge);

    std::cout << "Average: ";
    report::printValue(validation::averageLevel(sum, acceptedInputs));

    std::cout << "Needs charge: ";
    report::printValue(chargeNeeded);


    return 0;
}
