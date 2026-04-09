
//Program to print total price

#include <iostream>
using namespace std;

int main()
{
	double price1;
	double price2;
	double price3;

	int quanity1;
	int quanity2;
	int quanity3;

	cout << "Enter the price of item 1." << endl;
	cin >> price1;
	cout << "Enter the quanity of item 1." << endl;
	cin >> quanity1; 

	cout << "Enter the price of item 2." << endl;
	cin >> price2;
	cout << "Enter the quanity of item 2." << endl;
	cin >> quanity2;

	cout << "Enter the price of item 3." << endl;
	cin >> price3;
	cout << "Enter the quanity of item 3." << endl;
	cin >> quanity3;

	double total = (price1 * quanity1) + (price2 * quanity2) + (price3 * quanity3); //defining the total price

	cout << "Enter item 1 price: " << price1 << endl;
	cout << "Enter item 1 quanity: " << quanity1 << endl;

	cout << "Enter item 2 price: " << price2 << endl;
	cout << "Enter item 2 quanity: " << quanity2 << endl;

	cout << "Enter item 3 price: " << price3 << endl;
	cout << "Enter item 3 quanity: " << quanity3 << endl;

	cout << "==========================" << endl;
	cout << "Total Bill = $" << total << endl;

	return 0;
}