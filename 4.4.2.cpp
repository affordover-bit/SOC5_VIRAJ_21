#include <iostream>
using namespace std;

class Employee
{
    int id;
    float salary;

public:
    Employee(int id, float salary)
    {
        this->id = id;
        this->salary = salary;
    }

    void display()
    {
        cout << "Employee ID: " << id << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main()
{
    Employee e(101, 25000);
    e.display();

    return 0;
}
