#include <iostream>
using namespace std;

int area(int side)
{
    return side * side;
}

int area(int length, int breadth)
{
    return length * breadth;
}

int main()
{
    int side, length, breadth;

    cout << "Enter side of square: ";
    cin >> side;
    cout << "Area of square = " << area(side) << endl;

    cout << "Enter length and breadth of rectangle: ";
    cin >> length >> breadth;
    cout << "Area of rectangle = " << area(length, breadth) << endl;

    return 0;
}
