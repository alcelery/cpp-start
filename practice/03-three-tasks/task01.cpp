#include <iostream>
#include <string>

// Пример вывода

//STUDENT PROFILE
//Name : name surname
//Group : group
//Course : C++
//Age : 17
//Expirience : 2.5 years
//Ready : false
//Completed before : 5
//Completed after : 5
//Saved completed : 0

int main()
{
	std::string fullName{};
	std::string group{};
	int age = 17;
	double exp = 2.5;
	bool ready = false;
	const int lessonsFinished = 2;
	int tasksFin = 0;

	std::cout << "Input your name and surname: ";
	getline(std::cin >> std::ws, fullName);

	std::cout << "Input your group: ";
	getline(std::cin >> std::ws, group);

	int tasksFinBefore = tasksFin; // создание копии

	std::cout << "\n";

	std::cout << "STUDENT PROFILE\n";
	std::cout << "Name: " << fullName << "\n";
	std::cout << "Group: " << group << "\n";
	std::cout << "Course: C++ \n";
	std::cout << "Age: " << age << "\n";
	std::cout << "Expirience: " << exp << " years\n";
	std::cout << "Ready: " << std::boolalpha << ready << "\n";

	tasksFin = tasksFin + 5;

	std::cout << "Completed before: " << tasksFin << "\n";
	std::cout << "Completed after: " << tasksFin << "\n";
	std::cout << "Saved completed: " << tasksFinBefore << "\n";

	return 0;
}

//у нас сохранненое значение это 0, потому что оно хранится в переменной tasksFinBefore.В момент инициализации tasksFinBefore оно копирует значение из tasksFin, которое равно 0.