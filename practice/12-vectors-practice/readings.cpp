#include <iostream>
#include <vector>

int main() {
	std::vector<int> readings{ 12, 24, 36, 48 };
	int secondElement = readings.at(1);
	std::cout << "Second: " << secondElement << "\n";

	for (int i = 0; i < readings.size(); i++) {
		readings[i] += 1;
	}

	std::cout << "Forward: ";
	for (int i = 0; i < readings.size(); i++) {
		std::cout << readings.at(i) << " ";
	}

	std::cout << "\nReverse: ";
	for (int i = readings.size(); i > 0; i--) {
		std::cout << readings.at(i - 1) << " ";
	}

	std::cout << "\n";

	int target = 0;
	int position = 0;
	if (!(std::cin >> target)) {
		std::cout << "\nInvalid input" << "\n";
		return 1;
	}

	for (int i = 0; i < readings.size() - 1; i++) {
		if (readings[i] == target) {
			position = i + 1;
			break;
		}
	}

	if (position == 0) {
		std::cout << "Not found" << "\n";
	}
	else {
		std::cout << "Position: " << position << "\n";
	}

	return 0;
}