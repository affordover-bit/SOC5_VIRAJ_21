#include <iostream>
using namespace std;

class Shape
{
public:
    virtual void area()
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

int main()
{
    Shape *s;
    Circle c;

    s = &c;
    s->area();

    return 0;
}
