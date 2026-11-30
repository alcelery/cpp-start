#include <iostream>

// ПРАКТИЧЕСКАЯ РАБОТА
// ФИО: Кошина Александра Олеговна	Дата: 30.11.2026

// Часть A. Тест
//1) а
//2) в
//3) б
//4) г
//5) а
//6) в
//7) б
//8) г
//9) а
//10) в

//Часть B. Поиск ошибок
//1. Забытый счётчик • 2 ошибки
int task1b() {
	int* p = new int(0); // int* p = new int; ошибка 1 иницилизация памяти без значения была
	std::cout << *p << '\n';
	delete p; // ошибка 2, забыли очистить память
	return 0;
}

// 2. Три измерения • 2 ошибки
int task2b() {
	int* data = new int[3] {10, 20, 30};
	for (int i = 0; i < 3; ++i) { // Ошибка 1 при for (int i = 0; i <= 3; ++i) у нас случиться выход за рамки массива (0, 1, 2, 3, 4)
		std::cout << data[i] << '\n';
	}
	delete[] data; // Ошибка 2 при delete data; мы испольщуем обычный делит для массива, что является ошибкой 
	return 0;
}

// 3. Обновление значения • 2 ошибки
int task3b() {
	//int* p = new int{ 10 }; // ошибка 1 у нас будет утечка памяти, т.к. мы не удалили значние 10
	int* p = new int{ 20 }; // поэтому мы просо инициализрием 20 сразу
	std::cout << *p << '\n';
	delete p;
	p = nullptr; // ошибка 2 мы не прировняли p к nullptr
	if (p != nullptr) {
		std::cout << *p << '\n';
	}
	return 0;
}

// 4. Досрочный выход • 4 ошибки
int task4b() {
	int* data = new int[3];
	int mode{};
	if (!(std::cin >> mode) || mode != 1) { // Ошибка 1, у нас для ифа не было скобочек
		delete[] data; // Ошибка 2, не было очищени памяти для досрочного выхода
		return 1;
	}
	data[0] = 10;
	data[1] = 20;
	data[2] = 99; // Ошибка 3, при data[3] = 99; будет обращение за границы массива
	std::cout << data[2] << '\n';
	delete[] data; //Ошибка 4, испольовази delete для массива, а не delete[]
	return 0;
}

//5. Два адреса одного объекта • 3 ошибки
int task5b() {
	//int* owner = new int{ 8 };
	//int* alias = owner;
	//int* extra = new int{ 5 };
	//std::cout << *extra << '\n'; 
	//delete owner; //ошиюка 1, значение с 8 будет удаляться до вывода
	//owner = nullptr;
	//std::cout << *alias << '\n'; // ошибка 2 а этот вывод может привести к неопределнному поведению, т.к. мы рбразаемся к удаленному поинтеру 
	//delete alias; // ошибка 3 двойного удаление
	//extra = nullptr;
	//return 0;

	//правильный вариант
	int* owner = new int{ 8 };
	int* alias = owner;
	int* extra = new int{ 5 };
	std::cout << *extra << '\n';
	std::cout << *alias << '\n';
	delete owner;
	delete extra;
	owner = nullptr;
	alias = nullptr; // а еще изначалелное мы элиас к нуллпоинтеру не приравнивали, что тоже не правильно
	extra = nullptr;
	return 0;
}
