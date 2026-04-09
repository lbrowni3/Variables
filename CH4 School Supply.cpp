// Program to print the total cost of school supplies

#include <iostream>
#include <cmath>
using namespace std;

int main()
{
	int number1;
	int number2;
	int price1;
	int price2;

	cout << "Enter the number of notebooks:" << endl;
	cin >> number1;

	cout << "Enter the number of pens:" << endl;
	cin >> number2;

	cout << "Enter the price of one notebook:" << endl;
	cin >> price1;

	cout << "Enter the price of one pen:" << endl;
	cin >> price2;

	int total = number1 * price1 + number2 * price2;

	cout << "Enter the number of notebooks: " << number1 << endl;
	cout << "Enter the price of one notebook: " << price1 << endl;

	cout << "" << endl;

	cout << "Enter the number of pen: " << number2 << endl;
	cout << "Enter the price of one pen: " << price2 << endl;

	cout << "" << endl;

	cout << "Total cost = " << total << endl;

	return 0;


}

