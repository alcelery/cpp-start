#include <iostream>
#include <iomanip>
#include <vector>
#include <string>

using operation = double(*)(double, double);

double add(double x, double y){ return x + y; }
double subtract(double x, double y) { return x - y; }
double multiply(double x, double y) { return x * y; }
double divide(double x, double y) { return x / y; }

operation selectOperation(int mode) {
	operation ops[4] = {add, subtract, multiply, divide};
	if (mode <= 4 && mode >= 1) return ops[mode - 1];
	return nullptr;
}

double calculate(double a, double b, operation op) {
	return op(a, b);
}

void show(std::vector<double> nums, std::string prefix = "Numbers") {
	if (nums.empty()) {
		std::cout << "Empty\n";
		return;
	}

	std::cout << prefix << ":";
	for (double num : nums) {
		std::cout << num << " ";
	}
	std::cout << "\n";
}

int main()
{
	std::vector<double> history;
	int mode = 99;
	double a, b = 0;
	double result = 0;
	std::cout << "Commands:\n1. Add\n2. Subtract\n3. Multiply\n4. Divide\n5. Show history\n0. End programm\n";
	while (true) {
		std::cin >> mode;

		if (mode == 5) {
			show(history, "History");
			continue;
		}

		if (mode == 0) {
			std::cout << "Bye bye!\n";
			break;
		}

		operation op = selectOperation(mode);
		
		if (op == nullptr) {
			std::cout << "Invalid command\n";
			continue;
		}

		std::cin >> a >> b;

		if (mode == 4 && b == 0) {
			std::cout << "Division by zero\n";
			continue;
		}

		result = calculate(a, b, op);
		if (history.size() != 10) {
			history.push_back(result);
		}

		std::cout << "Result: " << std::fixed << std::setprecision(2) << result << "\n";
	}

	return 0;
}