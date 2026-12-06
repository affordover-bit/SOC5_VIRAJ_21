#include <iostream>
using namespace std;

class Person
{
public:
    void display()
    {
        cout << "This is a person" << endl;
    }
};

class Student : public Person
{
public:
    void display()
    {
        cout << "Student Name: Viraj" << endl;
        cout << "Class: FY B.Tech" << endl;
    }
};

int main()
{
    Student s;
    s.display();

    return 0;
}
