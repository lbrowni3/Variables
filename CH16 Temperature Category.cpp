// CH16 Temperature Category.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int readings_count = 0;

int main()
{
	int temperature_c;

	cout << "Enter the tempurature: ";
	cin >> temperature_c;

	if (temperature_c < 15)
	{
		cout << "Cold\n";
	}
	if (temperature_c >= 30)
	{
		cout << "Hot\n";
	}
	if (temperature_c >= 15 && temperature_c < 30)
	{
		cout << "Warm\n";
	}

	readings_count++;
	cout << "Total Readings: " << readings_count << endl;

	return 0;
}
