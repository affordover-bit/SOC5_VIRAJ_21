#include <iostream>
using namespace std;

class Person
{
public:
    virtual void display()
    {
        cout << "This is a person" << endl;
    }
};

class Student : public Person
{
public:
    void display()
    {
        cout << "Name: Viraj" << endl;
        cout << "Course: B.Tech" << endl;
    }
};

int main()
{
    Person *p;
    Student s;

    p = &s;
    p->display();

    return 0;
}
