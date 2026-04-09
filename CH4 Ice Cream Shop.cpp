//Program to print total price of ice cream

#include <iostream>
using namespace std;

int main()
{

	int quanity;
	int price;

	cout << "Enter number of ice creams:" << endl;
	cin >> quanity;

	cout << "Enter price of one ice cream:" << endl;
	cin >> price;

	int total = quanity * price;
	cout << "Enter number of ice creams: " << quanity << endl;
	cout << "Enter price of one ice cream:" << price << endl;
	cout << "Total cost = " << total << endl;

	return 0;
}