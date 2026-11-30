#include <iostream>
#include <vector>

void show(const std::vector<int>& v) {
	for (int el : v) {
		std::cout << el << " ";
	}
	std::cout << "\n";
}

int main() {
	std::vector<int> queue{ 10, 20, 30, 40 };
	queue.push_back(50);

	std::cout << "Append: ";
	show(queue);

	std::vector<int> batch{ 70, 80 };
	for (int num : batch) {
		queue.push_back(num);
	}

	std::cout << "Batch: ";
	show(queue);

	queue.at(1) = 25;

	std::cout << "Update: ";
	if (queue.size() > 1) {
		show(queue);
	}

	if (!(queue.empty())) {
		queue.pop_back();
	}

	std::cout << "Pop: ";
	show(queue);

	queue.push_back(30);
	queue.push_back(30);

	std::cout << "Repeat: ";
	show(queue);

	int oldSize = queue.size();

	std::erase(queue, 30);
	std::cout << "Removed: " << oldSize - queue.size() << "\n";

	std::cout << "Final: ";
	show(queue);

	return 0;
}