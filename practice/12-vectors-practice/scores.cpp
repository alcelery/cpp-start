#include <iostream>
#include <vector>

int main() {
	std::vector<int> scores;
	int n = 0;
	if (!(std::cin >> n)) {
		std::cout << "Invalid count" << "\n";
		return 1;
	}
	if (n < 0 || n > 10) {
		std::cout << "Invalid count" << "\n";
		return 1;
	}

	int score = 0;

	for (int i = 0; i < n; i++) {
		if (!(std::cin >> score)) {
			std::cout << "Invalid score" << "\n";
			return 1;
		}
		if (score < 0 || score > 100) {
			std::cout << "Invalid score" << "\n";
			return 1;
		}
		scores.push_back(score);
	}

	std::cout << "Size: " << scores.size() << "\n";
	if (scores.empty()) {
		std::cout << "Empty" << "\n";
		return 0;
	}
	std::cout << "First score: " << scores.front() << "\n";
	std::cout << "Last score: " << scores.back() << "\n";

	bool fine = true;
	int ind = 0;
	if (!(std::cin >> ind)) {
		std::cout << "Invalid change" << "\n";
		fine = false;
	}
	if (ind < 0 || ind > n) {
		std::cout << "Invalid change" << "\n";
		fine = false;
	}

	int newScore = 0;
	if (!(std::cin >> newScore)) {
		std::cout << "Invalid change" << "\n";
		fine = false;
	}
	if (newScore < 0 || newScore > 100) {
		std::cout << "Invalid change" << "\n";
		fine = false;
	}

	if (fine) {
		ind--;

		std::cout << "Old: " << scores.at(ind) << "\n";
		scores[ind] = newScore;
	}

	scores.emplace_back(100);

	std::cout << "Scores: ";
	for (int nums : scores) {
		std::cout << nums << " ";
	}

	return 0;
}