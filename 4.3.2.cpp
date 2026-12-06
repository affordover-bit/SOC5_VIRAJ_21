#include <iostream>
using namespace std;

class Vehicle
{
public:
    virtual void start()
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
    Vehicle *v;
    Car c;

    v = &c;
    v->start();

    return 0;
}
