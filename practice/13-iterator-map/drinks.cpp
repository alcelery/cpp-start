#include <iostream>
#include <vector>
#include <map>
#include <string>

int main()
{
	std::map<std::string, int> stock{ { "tea", 4 },{ "coffee", 7 },{ "cocoa", 3 } };
	stock["juice"] = 5;
	stock["tea"] = 6;
	std::cout << "Size: " << stock.size() << "\n";

	std::string name = "";
	if (!(getline(std::cin, name))) {
		std::cout << "Invalid input" << "\n";
		return 1;
	}

	if (stock.contains(name)) {
		std::cout << "Quantity: " << stock[name] << "\n";
	}
	else {
		std::cout << "Not found";
	}

	int oldS = stock.size();
	std::string removeName = "";
	if (!(getline(std::cin, removeName))) {
		std::cout << "Invalid input" << "\n";
		return 1;
	}
	stock.erase(removeName);
	std::cout << "Removed: " << oldS - stock.size() << "\n";

	std::cout << "Stock: " << "\n";
	for (auto it = stock.cbegin(); it != stock.cend(); it++) {
		std::cout << it->first << " " << it->second << '\n';
	}

	std::cout << "Size: " << stock.size() << "\n";

}
