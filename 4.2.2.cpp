#include <iostream>
using namespace std;

class Vehicle
{
public:
    void start()
    {
        cout << "Vehicle starts" << endl;
    }
};

class Car : public Vehicle
{
public:
    void start()
    {
        cout << "Car starts" << endl;
    }
};

int main()
{
    Car c;
    c.start();

    return 0;
}
