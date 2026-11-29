#include <iostream>
#include <string>

using std::cin;
using std::cout;

int main() {
	int am = 0;
	int denInput = 0;
	int acpInput = 0;
	double total = 0;
	double totalWork = 0;
	int workInput = 0;
	double temp = 0;

	cout << "How many temperatures you need to input: ";
	cin >> am;

	for (int i = 0; i < am; i++) {
		cout << "Input temperature: ";
		cin >> temp;

		if (temp >= -50 && temp <= 100) {
			cout << "Accepted\n";
			if (temp >= 0 && temp <= 40) {
				totalWork += temp;
				workInput++;
			}
			total += temp;
			acpInput++;
		}
		else {
			cout << "Rejected\n";
			denInput++;
			continue;
		}
	}

	cout << "Valid inputs: " << acpInput << "\n";
	if (acpInput == 0) {
		cout << "Average: n/a\n";
	}
	else {
		int average = total / acpInput;
		cout << "Average:" << average << "\n";
	}

	cout << "Working inputs: " << workInput << "\n";
	if (workInput == 0) {
		cout << "Average: n/a\n";
	}
	else {
		int averageWork = totalWork / workInput;
		cout << "Average:" << averageWork << "\n";
	}

	cout << "Invalid inputs: " << denInput << "\n";



	return 0;
}
