#include <iostream>


namespace limits {
    constexpr int minMoisture{ 0 };
    constexpr int maxMoisture{ 100 };
    constexpr int openLimit{ 60 };
    constexpr int pulseLimit{ 85 };
    constexpr int pulseIncrease{ 20 };
    constexpr int pulseWaterCost{ 5 };
    constexpr int maxOperations{ 8 };
}

struct state {
    int moisture{ 0 };
    bool valveOpen{ false };
    int operations{ 0 };
    int waterUsed{ 0 };
};

bool canOpenValve(state stat) {
    return !stat.valveOpen && stat.moisture < limits::openLimit;
}

bool canPulseWater(state stat) {
    return !stat.valveOpen && stat.moisture < limits::pulseLimit;
}

void printStatus(state stat) {
    std::cout << "Valve open: " << std::boolalpha << stat.valveOpen << "\n";
    std::cout << "Moisture: " << stat.moisture << "%\n";
    std::cout << "Water used: " << stat.waterUsed << " L\n";
}

int main()
{
    state s;

    std::cout << "Moisture: ";
    if (!(std::cin >> s.moisture)) {
        std::cout << "Input error\n";
        return 1;
    }
    if (s.moisture < limits::minMoisture || s.moisture > limits::maxMoisture) {
        std::cout << "Invalid moisture\n";
        return 2;
    }

    while (s.operations < limits::maxOperations) {
        int code = 0;
        std::cout << "Action 0/1/2/3/4: ";
        if (!(std::cin >> code)) {
            std::cout << "Input error\n";
            return 1;
        }

        if (code == 0) {
            break;
        }
        else if (code == 1) {
            s.operations++;
            std::cout << "Status\n";
            printStatus(s);
        }
        else if (code == 2) {
            if (canOpenValve(s)) {
                s.valveOpen = true;
                s.operations++;
                std::cout << "Valve opened\n";
                printStatus(s);
            }
            else {
                std::cout << "Open denied\n";
            }
        }
        else if (code == 3) {
            s.valveOpen = false;
            s.operations++;
            std::cout << "Valve closed\n";
            printStatus(s);
        }
        else if (code == 4) {
            if (canPulseWater(s)) {
                s.moisture += limits::pulseIncrease;
                if (s.moisture > limits::maxMoisture) {
                    s.moisture = limits::maxMoisture;
                }
                s.waterUsed += limits::pulseWaterCost;
                s.operations++;
                std::cout << "Pulse completed\n";
                printStatus(s);
            }
            else {
                std::cout << "Pulse denied\n";
            }
        }
        else {
            std::cout << "Unknown action\n";
        }
    }

    std::cout << "Operations: " << s.operations << "\n";
    std::cout << "Total water: " << s.waterUsed << " L\n";
    return 0;
}