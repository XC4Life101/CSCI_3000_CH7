#include <iostream>
#include <string>
using namespace std;

struct product {
	int code;
	string name;
	int stock;
};

void input(product store[][3], int aisle, int items);
void output(const product store[][3], int aisle, int items);

int main()
{
	const int aisle = 2;
	const int items = 3;

	product store[aisle][items];

	input(store, aisle, items);
	output(store, aisle, items);

}

void input(product store[][3], int aisle, int items) {
	
	for (int i = 0; i < aisle; i++) {

		cout << "Enter details for Aisle " << i + 1 << ": ";

		for (int j = 0; j < items; j++) {

			cout << "\nProduct " << j + 1 << " Code: ";
			cin >> store[i][j].code;

			cout << "Product " << j + 1 << " Name: ";
			cin >> store[i][j].name;

			cout << "Product " << j + 1 << " Stock: ";
			cin >> store[i][j].stock;
		}
	}
}

void output(const product store[][3], int aisle, int items) {

	cout << "\n===== Shelf Stock Report =====\n\n";

	for (int i = 0; i < aisle; i++) {

		int total_stock = 0;

		cout << "Aisle " << i + 1 << ": \n";

		for (int j = 0; j < items; j++) {

			cout << store[i][j].code
				<< " - " << store[i][j].name
				<< " | Stock: " << store[i][j].stock
				<< endl;

			total_stock += store[i][j].stock;
		}

		cout << "Total Stock in Aisle " << i + 1 << ": " << total_stock << endl;
		cout << "-----------------------------" << endl;
	}






}
