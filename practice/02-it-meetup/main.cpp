// Практика со второй пары 05.11.2026

#include <iostream>

int main()
{
	int fee = 50;
	int price = 350;
	int tickets = 2;
	int total = 0;
	int issuedTickets = 0;

	total = price * tickets + fee;

	std::cout << "IT MEETUP\n";
	std::cout << "Participant: Alex\n";
	std::cout << "Group: 9/2-RPO-25/3\n";
	std::cout << "Event: \"Code Meetup\"\n";
	std::cout << "Folder: C:\\\\study\\cpp-start\n";
	std::cout << "\n";
	std::cout << "Price: " << price << " RUB\n";
	std::cout << "Tickets: " << tickets << "\n";
	std::cout << "Service fee: " << fee << " RUB\n";
	std::cout << "Total: " << total << " RUB\n";
	std::cout << "Issued before: " << issuedTickets << "\n";

	issuedTickets = issuedTickets + tickets;

	std::cout << "Issued after: " << issuedTickets << "\n";


	return 0;
}
