// CH16 Vowel or Consonant.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{

	char letter;

	cout << "Enter a lowercase letter: ";
	cin >> letter;

	if (letter < 'a' || letter > 'z')
	{
		cout << "Invalid Letter. \n";

		return 0;
	}

	switch (letter)
	{
	case 'a':
	case 'e':
	case 'i':
	case 'o':
	case 'u':
		cout << "Vowel\n";
		break;

	case 'y':
		cout << "Both\n";
		break;

	default:
		cout << "Consonant\n";
		break;
	}

	return 0;

}