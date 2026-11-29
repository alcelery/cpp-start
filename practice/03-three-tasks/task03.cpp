#include <iostream>
#include <string>

int main()
{
	std::string fullName{};
	std::string event{};
	const int ticketPrice = 200;
	int tickets = 3;
	const int fee = 25;
	int givenTickets = 0;
	bool conf = false;

	bool confBefore = conf;
	int total = ticketPrice * tickets + fee;
	int givenTicketsBefore = givenTickets;

	std::cout << "Input your name: ";
	getline(std::cin >> std::ws, fullName);

	std::cout << "Input your event: ";
	getline(std::cin >> std::ws, event);

	std::cout << "\n";

	std::cout << "IT MEETUP TICKET\n";
	std::cout << "Organaizer: IT Top Academy\n";
	std::cout << "Participant: " << fullName << "\n";
	std::cout << "Event: \"" << event << "\"\n";
	std::cout << "Ticket price: " << ticketPrice << "\n";
	std::cout << "Tickets: " << tickets << "\n";
	std::cout << "Service fee: " << fee << "\n";
	std::cout << "Total: " << total << "\n";
	std::cout << "Issued before: " << givenTicketsBefore << "\n";
	std::cout << "Confirmed before: " << confBefore << "\n";

	givenTickets = givenTickets + tickets;
	conf = true;

	std::cout << "Issued after: " << givenTickets << "\n";
	std::cout << "Confirmed before: " << conf << "\n";
	std::cout << "Saved issued: " << givenTicketsBefore << "\n";


	return 0;
}
