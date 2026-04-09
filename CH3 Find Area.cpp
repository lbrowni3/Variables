
// Program to print area and perimeter of a specific right triangle
#include <iostream>
using namespace  std;

int main()
{

    float side_1 = 4.2;
    float side_2 = 5.6;
    int side_3 = 7;
    float half = 0.5;

    float perimeter = side_1 + side_2 + side_3;
    float Area = half * side_1 * side_2;

    cout << "The perimeter of the triangle is: " << perimeter << endl; //print perimeter
    cout << "The area of the triangle is: " << Area << endl;           //print Area

    return 0;
}
