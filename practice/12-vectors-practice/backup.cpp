#include <iostream>
#include <vector>

void show(const std::vector<int>& v) {
	for (int el : v) {
		std::cout << el << " ";
	}
	std::cout << "\n";
}

int main() {
	std::vector<int> active{ 15, 25, 35 };
	std::vector<int> backup = active;

	bool equal = backup == active;
	std::cout << "Equal: " << std::boolalpha << equal << "\n";

	active.resize(5, 0);
	std::cout << "Grow: ";
	show(active);

	active.resize(2);
	std::cout << "Shrink: ";
	show(active);

	equal = backup == active;
	std::cout << "Equal: " << std::boolalpha << equal << "\n";

	active.swap(backup);
	std::cout << "Restored: ";
	show(active);
	std::cout << "Backup: ";
	show(backup);

	backup.assign(3, -1);
	std::cout << "Reset: ";
	show(backup);

	backup.clear();
	std::cout << "Empty: " << backup.empty() << " Size: " << backup.size() << "\n";

	return 0;
}