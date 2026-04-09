//Program to print the details of a spaceships flight

#include <iostream>
using namespace std;

int main()
{
	int x1;
	int y1;
	int z1;

	cout << "Enter the x coordinate of Planet A." << endl;
	cin >> x1;

	cout << "Enter the y coordinate of Planet A." << endl;
	cin >> y1;

	cout << "Enter the z coordinate of Planet A." << endl;
	cin >> z1;

	int x2;
	int y2;
	int z2;

	cout << "Enter the x coordinate of Planet B." << endl;
	cin >> x2;

	cout << "Enter the y coordinate of Planet B." << endl;
	cin >> y2;

	cout << "Enter the z coordinate of Planet B." << endl;
	cin >> z2;

	double distance = sqrt(pow((x2 - x1), 2) + pow((y2 - y1), 2) + pow((z2 - z1), 2));
	cout << "The Distance from Planet A to Planet B: " << distance << endl;

	double fuel_rate = 2.5;
	double fuel = distance * fuel_rate;
	cout << "The Fuel required is :" << fuel << endl;

	int mid_X = (x1 + x2) / 2;
	int mid_Y = (y1 + y2) / 2;
	int mid_Z = (z1 + z2) / 2;
	cout << "The Midpoint of the journey is: (" << mid_X << ", " << mid_Y << ", " << mid_Z << ")" << endl;

	return 0;

}
