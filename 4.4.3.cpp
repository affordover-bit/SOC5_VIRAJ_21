#include <iostream>
using namespace std;

class Rectangle
{
    int length, breadth;

public:
    Rectangle(int length, int breadth)
    {
        this->length = length;
        this->breadth = breadth;
    }

    void area()
    {
        cout << "Area = " << length * breadth << endl;
    }
};

int main()
{
    Rectangle r(10, 5);
    r.area();

    return 0;
}
