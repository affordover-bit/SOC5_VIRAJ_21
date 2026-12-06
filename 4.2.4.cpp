#include <iostream>
using namespace std;

class Shape
{
public:
    void area()
    {
        cout << "Area of shape" << endl;
    }
};

class Circle : public Shape
{
public:
    void area()
    {
        float r;
        cout << "Enter radius: ";
        cin >> r;
        cout << "Area of circle = " << 3.14 * r * r << endl;
    }
};

class Rectangle : public Shape
{
public:
    void area()
    {
        int l, b;
        cout << "Enter length and breadth: ";
        cin >> l >> b;
        cout << "Area of rectangle = " << l * b << endl;
    }
};

int main()
{
    Circle c;
    Rectangle r;

    c.area();
    r.area();

    return 0;
}
