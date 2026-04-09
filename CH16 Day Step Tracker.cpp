// CH16 Day Step Tracker.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int total_steps = 0;

int main()
{

	int steps;

	for (int day = 1; day <= 7; day++)
	{
		cout << "Enter Day " << day << " Steps: ";
		cin >> steps;

		total_steps += steps;
	}

	float average = total_steps / 7.0;

	cout << "Total Steps: " << total_steps << endl;
	cout << "Average Steps: " << average << endl;

	return 0;
}