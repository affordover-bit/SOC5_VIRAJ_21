#include <iostream>
using namespace std;

class Employee
{
public:
    virtual void salary()
    {
        cout << "Employee salary" << endl;
    }
};

class Manager : public Employee
{
public:
    void salary()
    {
        cout << "Manager salary = 50000" << endl;
    }
};

int main()
{
    Employee *e;
    Manager m;

    e = &m;
    e->salary();

    return 0;
}
