// Ch16 Elevator Movement.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int building_min = -2;
int building_max = 10;
int floor_min = 0;
int floor_max = 0;
int invalid_moves = 0;

int main()
{

	int current_floor = 0;
	cout << " Starting floor: " << current_floor << endl;

	while (true)
	{
		char command;
		cout << "Enter command (U=Up, D=Down, S=Stay, Q=Quit): ";
		cin >> command;

		if (command == 'Q')
		{
			cout << "Quiting\n";
			break;
		}

		switch(command)
		{
		case 'U':
			if (current_floor < building_max)
			{
				current_floor++;
			}
			else
			{
				cout << "Already on top floor.\n";
			}
			break;

		case 'D':
			if (current_floor > building_min)
			{
				current_floor--;
			}
			else
			{
				cout << "Already on bottom floor.\n";
			}
			break;
		
		case 'S':
			cout << "Staying on this floor. \n";
			break;

		default:
			cout << "Invaild Input. \n";
			invalid_moves++;
			break;
		}

		if (current_floor < floor_min)
		{
			floor_min = current_floor;
		}
		if (current_floor > floor_max)
		{
			floor_max = current_floor;
		}

		cout << "Current floor: " << current_floor << endl;
	}

	cout << "=== Stats ===\n";
	cout << "Lowest Floor: " << floor_min << endl;
	cout << "Highest Floor: " << floor_max << endl;
	cout << "Invalid Moves: " << invalid_moves << endl;

	return 0;

}