#include <iostream>
#include <string>

namespace delivery {

    bool isValidParcel(int zone, double mass) {
        if (zone > 3 || zone < 1) {
            return false;
        }
        if (mass < 0.0 || mass > 20.0) {
            return false;
        }
        return true;
    };
    double DeliveryCost(int zone, double mass, bool urgent) {
        double perKg = 20.0;
        double priceZ = 0.0;
        double priceM = mass * perKg;
        double urgency = 1;

        switch (zone) {
        case 1:
            priceZ = 100.0;
            break;
        case 2:
            priceZ = 150.0;
            break;
        case 3:
            priceZ = 200.0;
            break;
        }

        if (urgent) {
            urgency = 1.5;
        }

        return (priceZ + priceM) * urgency;
    };
    void printReceipt(std::string customer, int zone, double mass, bool urgent) {
        if (!isValidParcel) {
            std::cout << "\nInvalid data";
            return;
        }

        double baseCost = DeliveryCost(zone, 0.0, false);
        double total = DeliveryCost(zone, mass, urgent);

        std::cout << "\n---- RECEIPT ----\n";
        std::cout << "Customer: " << customer << "\n";
        std::cout << "Zone: " << zone << "\n";
        std::cout << "Weight: " << mass << "\n";
        std::cout << "Urgency: " << std::boolalpha << urgent << "\n";
        std::cout << "Base cost: " << baseCost << "\n";
        std::cout << "Total: " << total << "\n";
    }
}

int main()
{
    std::string fullName;
    int zone = 0;
    double mass = 0.0;
    bool urgent = false;

    std::cout << "What's your name? ";
    getline(std::cin >> std::ws, fullName);

    std::cout << "In what zone are you (1-3)? ";
    std::cin >> zone;

    std::cout << "How much your parcel weights? ";
    std::cin >> mass;

    std::cout << "Is your delivery urgent? (1 - yes; 0 - no) ";
    std::cin >> urgent;

    delivery::printReceipt(fullName, zone, mass, urgent);

    std::cout << "\nSession finished";
    return 0;
}
