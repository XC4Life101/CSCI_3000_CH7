#include <iostream>
#include <string>
using namespace std;

struct booking {
	int id;
	string cus_name;
	string mov_name;
	int num_tick;
	float tick_price;
};

void display(booking list[], int size);

int main()
{
	const int size = 3;
	booking list[size];

	cout << "Movie Ticket Booking system\n";

	for (int i = 0; i < size; i++) {
		cout << "\nEnter details for booking [" << i + 1 << "]: "
			<< "\nBooking ID: ";
		cin >> list[i].id;

		cout << "Customer Name: ";
		cin >> list[i].cus_name;

		cout << "Movie Name: ";
		cin >> list[i].mov_name;

		cout << "Number of Tickets: ";
		cin >> list[i].num_tick;

		cout << "Tixket Price: ";
		cin >> list[i].tick_price;
	}

	display(list, size);

	return 0;
}

void display(booking list[], int size) {
	float revenue = 0;

	cout << "\n\n--------Booking Details--------\n\n";

	for (int i = 0; i < size; i++) {
		
		float total = list[i].tick_price * list[i].num_tick;

		cout << "Booking ID: " << list[i].id;
		cout << "\nCustomer Name: " << list[i].cus_name;
		cout << "\nMovie Name: " << list[i].mov_name;
		cout << "\nNumber of Tickets: " << list[i].num_tick;
		cout << "\nTotal Ammount: " << total;
		cout << "\n-------------------------------\n";

		revenue += total;
	}

	cout << "Total Theatre Revenue: " << revenue << endl;
}
