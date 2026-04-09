//Program to print square root of input

#include <iostream>
#include <cmath>
using namespace std;

int main()
{

	double number;

	cout << "Enter a positive number : ";
	cin >> number;

	double root = sqrt(number); // cmath square root 

	cout << "Square root of " << number << " is " << root << endl;

	return 0;


}