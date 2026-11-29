#include <iostream>

enum class PaymentError { None, TooSmall, TooLarge };
enum class ExitCode { Ok = 0, InputError = 1, InvalidHours = 2 };

namespace config
{
    constexpr int minHours{1};
    constexpr int maxHours{24};
    constexpr int pricePerHour{50};
}

PaymentError validateHours(int hours)
{
    if (hours < config::minHours) {
        return PaymentError::TooSmall;
    }
    if (hours > config::maxHours) {
        return PaymentError::TooLarge;
    }
    return PaymentError::None;
}

int calculateFee(int hours)
{
    return hours * config::pricePerHour;
}

void printFee(int fee)
{
    std::cout << "Payment: " << fee << "\n";
}

int main()
{
    int hours{};

    if (!(std::cin >> hours))
    {
        std::cout << "Input error\n";
        return static_cast<int>(ExitCode::InputError);
    }

    if (validateHours(hours) != PaymentError::None)
    {
        std::cout << "Invalid hours\n";
        return static_cast<int>(ExitCode::InvalidHours);
    }

    int fee = calculateFee(hours);

    printFee(fee);

    return static_cast<int>(ExitCode::Ok);
}