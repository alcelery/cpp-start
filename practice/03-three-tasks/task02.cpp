#include <iostream>
#include <string>

int main()
{
	std::string fullName{};
	std::string food{};
	const double price = 145.5;
	int portions = 3;
	const double fee = 20.0;
	bool paid = false;

	std::cout << "Input your name: ";
	getline(std::cin >> std::ws, fullName);

	std::cout << "Input your dish: ";
	getline(std::cin >> std::ws, food);

	int portionsPrice = price * portions;
	int total = portionsPrice + fee;

	std::cout << "CAFE ORDER\n";
	std::cout << "Customer: " << fullName << "\n";
	std::cout << "Dish: " << food << "\n";
	std::cout << "Portion price: " << price << " RUB\n";
	std::cout << "Portions: " << portions << "\n";
	std::cout << "Subtotal: " << portionsPrice << "\n";
	std::cout << "Service fee: " << fee << "\n";
	std::cout << "Total: " << total << "\n";
	std::cout << "Paid: " << std::boolalpha << paid << "\n";

	return 0;
}
