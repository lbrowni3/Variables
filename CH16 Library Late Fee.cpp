// CH16 Library Late Fee.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int total_fee = 0;

int main()
{

	int book_number;

	cout << "Enter the number of books: ";
	cin >> book_number;

	for (int book = 1; book <= book_number; book++)
	{
		int late;
		int fee = 0;

		cout << "Enter amount of days late for book #" << book << ": ";
		cin >> late;

		if (late >= 1 && late <= 5)
		{
			fee = late;
		}
		if (late >= 6 && late <= 10)
		{
			fee = late * 2;
		}
		if (late > 10)
		{
			fee = late * 5;
		}

		total_fee += fee;

		cout << "Late Fee for Book #" << book << ": $" << fee << endl;
	}

	cout << "============================\n";
	cout << "Total Fee: $" << total_fee << endl;
	cout << "============================\n";

	return 0;

}