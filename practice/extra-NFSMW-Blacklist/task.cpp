#include <iostream>
#include <string>

int takenInd = 14;

struct car {
	std::string owner;
	std::string mark;
	std::string model;
	int year;
	int run;
	std::string powered;
};

void printInfo(car cars[], int ind) {
	std::cout << "NFSMW 2005 CARS BLACKIST AUTOSALON\n";
	std::cout << "Owner: " << cars[ind].owner << "\n";
	std::cout << "Mark: " << cars[ind].mark << "\n";
	std::cout << "Model: " << cars[ind].model << "\n";
	std::cout << "Year of manufacture: " << cars[ind].year << "\n";
	std::cout << "Mileage: " << cars[ind].run << "\n";
	std::cout << "Powered by " << cars[ind].powered << "\n";
}

void addCar(car cars[]) {
	std::cout << "NFSMW 2005 CARS BLACKIST CAR ADDITION\n";

	if (::takenInd == 20) {
		std::cout << "Cant add more cars";
		return;
	}
	takenInd++;
	std::cout << "Number of car " << ::takenInd + 1 << "in blacklist\n";
	
	std::cout << "Input owners name: ";
	getline(std::cin >> std::ws, cars[takenInd].owner);
	std::cout << "Input mark of car: ";
	getline(std::cin >> std::ws, cars[takenInd].mark);
	std::cout << "Input model of car: ";
	getline(std::cin >> std::ws, cars[takenInd].model);
	while (true) {
		std::cout << "Input year of manufactuce of car (no negative and future years): ";
		std::cin >> cars[takenInd].year;

		if (cars[takenInd].year > 0 && cars[takenInd].year < 2027) {
			break;
		}
	}
	while (true) {
		std::cout << "Input milage of car (no negatives): ";
		std::cin >> cars[takenInd].run;

		if (cars[takenInd].run > 0) {
			break;
		}
	}
	std::cout << "Input source of power: ";
	getline(std::cin >> std::ws, cars[takenInd].powered);
}

int main() {
	std::cout << "CONSOLE APPLICATION NFSMW 2005\n";

	car sonny{ "Sonny", "Volkswagen", "Golf GTI", 1976, 3243, "petrol" };
	car taz{ "Taz", "Lexus", "IS 300", 2000, 6786, "petrol" };
	car vic{ "Vic", "Toyota", "Supra", 1978, 3456, "petrol" };
	car izzy{ "Izzy", "Mazda", "RX-8", 2001, 4562, "petrol" };
	car lou{ "Big lou", "Mitsubishi", "Eclipse GT", 1999, 3423, "petrol" };
	car baron{ "Baron", "Porsche", "Cayman S", 2005, 7676, "petrol" };
	car earl{ "Earl", "Mitsubishi", "Lancer Evolution VIII", 2003, 4546, "petrol" };
	car jewels{ "Jewels", "Ford", "Mustang GT", 1965, 2342, "petrol" };
	car kaze{ "Kaze", "Mercedes-Benz", "CLK 500", 2002, 2134, "petrol" };
	car ming{ "Ming", "Lamborghini", "Gallardo", 2003, 6788, "petrol" };
	car webster{ "Webster", "Chevrolet", "Corvette C6", 2004, 5036, "petrol" };
	car jv{ "JV", "Dodge", "Viper SRT10", 2003, 4200, "petrol" };
	car ronnie{ "Ronnie", "Aston Martin", "DB9", 2004, 8652, "petrol" };
	car bull{ "Bull", "Mercedes-Benz", "SLR McLaren", 2004, 1954, "petrol" };
	car razor{ "Razor", "BMW", "M3 GTR (E46)", 2001, 6475, "petrol" };
	car cars[20]{ razor, bull, ronnie, jv, webster, ming, kaze, jewels, earl, baron, lou, izzy, vic, taz, sonny };

	int num = 0;
	int opt = 0;
	bool ex = false;
	while (true) {
		std::cout << "\nChoose an option:\n" << "1 - Info about car\n2 - Add car\n0 - Exit\nOption: ";
		std::cin >> opt;
		num = 0;
		switch (opt) {
		case 1:
			while (true) {
				if (num > 0 && num < 20) {
					break;
				}
				std::cout << "Input a number of blacklist member: ";
				std::cin >> num;
			}
			printInfo(cars, num - 1);
			break;
		case 2:
			addCar(cars);
			break;
		case 0:
			ex = true;
		}

		if (ex == true) {
			break;
		}
	}

	return 0;
}