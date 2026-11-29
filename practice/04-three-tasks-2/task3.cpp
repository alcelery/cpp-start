#include <iostream>
#include <string>

using std::cin;
using std::cout;

int main() {
	int budget = 0;
	int price = 0;
	int spent = 0;

	while (true) {
		cout << "Input your budget: ";
		cin >> budget;

		if (budget < 0 || 100000 < budget) {
			cout << "Your budget must range from 0 to 100000\n";
		}
		else {
			break;
		}
	}

	int i = 0;
	while (i < 10) {

		while (true) {
			while (true) {
				cout << "Input price (input 0 to end): ";
				cin >> price;

				if (price < 0 || 100000 < price) {
					cout << "You can input price from 1 to 100000\n";
				}
				else {
					spent += price;
					break;
				}
			}

			if (budget < spent) {
				cout << "Too little budget left for this purchase\n";
				spent -= price;
			}
			else {
				cout << "Added\n";
				break;
			}
		}

		if (price == 0) {
			break;
		}
	}

	cout << "\nSpent: " << spent << "\n";
	cout << "Remaining: " << budget - spent << "\n";


	return 0;
}
