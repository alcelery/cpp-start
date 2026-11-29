#include <iostream>
#include <string>

using std::cin;
using std::cout;

int main() {
	std::string fullName{};
	int ticketAmount = 0;
	double ticketPrice = 0;
	bool discount{ false };
	const double discPart = 0.10;
	double discAmount = 0;

	cout << "Input your full name: ";
	getline(cin >> std::ws, fullName);

	if (!(fullName.find(" "))) {
		cout << "You need to write your name through space!\n";
		cout << "Invalid data";
		return 0;
	}


	cout << "Input amount of tickets: ";
	cin >> ticketAmount;

	if (ticketAmount <= 0 || ticketAmount > 10) {
		cout << "You can have from 1 to 10 tickets!\n";
		cout << "Invalid data";
		return 0;
	}


	cout << "Input price of one ticket: ";
	cin >> ticketPrice;

	if (ticketPrice <= 0 || 5000 < ticketPrice) {
		cout << "Price is ranging from 1 to 5000\n";
		cout << "Invalid data";
		return 0;
	}

	cout << "Input if you have discount (1 - yes; 0 -no): ";
	cin >> discount;


	double total = ticketAmount * ticketPrice;

	if (discount == true) {
		discAmount = total * discPart;
	}
	else {
		discAmount = 0;
	}

	total = total - discAmount;

	cout << "\n---- TICKET PURCHASE ----\n";
	cout << "Customer: " << fullName << "\n";
	cout << "Ticket amount: " << ticketAmount << "\n";
	cout << "Ticket price: " << ticketPrice << "\n";
	cout << "Discount applied: " << std::boolalpha << discount << "\n";
	cout << "Discount: " << discAmount << "\n";
	cout << "Total: " << total << "\n";


	return 0;
}
