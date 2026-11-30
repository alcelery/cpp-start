#include <iostream>
#include <vector>
#include <map>

int main()
{
	std::vector<int> readings{ 8, 12, 16, 20, 24 };
	auto it = readings.begin();

	std::cout << "First: " << *it << "\n";
	it++;
	std::cout << "Second: " << *it << "\n";
	it += 2;
	*it = 21;

	for (auto pos = readings.begin(); pos != readings.end(); pos++) {
		*pos += 2;
	}

	std::cout << "Forward: ";
	for (auto pos = readings.cbegin(); pos != readings.cend(); pos++) {
		std::cout << *pos << " ";
	}
	std::cout << "\n";

	std::cout << "Reverse: ";
	for (auto pos = readings.rbegin(); pos != readings.rend(); pos++) {
		std::cout << *pos << " ";;
	}
	std::cout << "\n";

}
