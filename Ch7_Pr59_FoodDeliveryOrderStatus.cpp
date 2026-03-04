#include <iostream>
#include <string>
using namespace std;

enum status {
	placed,
	preparing,
	out_for_delivery,
	delivered
};

struct order {
	int id;
	string cus_name;
	float total;
	status ord_stat;
};

int main()
{
	order num1;
	int choice;

	cout << "Enter ID: ";
	cin >> num1.id;
	cout << "Enter Customer Name: ";
	cin >> num1.cus_name;
	cout << "Enter Total Ammount: ";
	cin >> num1.total;
	
	cout << "\nChoose Order Status:\n"
		<< "0 - Placed\n"
		<< "1 - Preparing\n"
		<< "2 - Out for delivery\n"
		<< "3 - Delivered\n"
		<< "Enter your choice: ";
	cin >> choice;

	if (choice == 0) {
		num1.ord_stat = placed;
	}
	else if (choice == 1) {
		num1.ord_stat = preparing;
	}
	else if (choice == 2) {
		num1.ord_stat = out_for_delivery;
	}
	else {
		num1.ord_stat = delivered;
	}

	cout << "\nOrder Summary\n";
	cout << "Order ID: " << num1.id;
	cout << "\nCustomer Name: " << num1.cus_name;
	cout << "\nTotal Ammount: " << num1.total << endl;

	if (num1.ord_stat == placed) {
		cout << "\nStatus: Placed\n"
			<< "We have recieved your order.\n";
	}
	else if (num1.ord_stat == preparing) {
		cout << "\nStatus: Preparing\n"
			<< "Your food is being made.\n";
	}
	else if (num1.ord_stat == out_for_delivery) {
		cout << "\nStatus: Out for Delivery\n"
			<< "Your food is on the way!\n";
	}
	else {
		cout << "\nStatus: Delivered\n"
			<< "Enjoy your meal!\n";
	}
}