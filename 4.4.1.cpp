#include <iostream>
using namespace std;

class Student
{
    int rollNo;
    float marks;

public:
    Student(int rollNo, float marks)
    {
        this->rollNo = rollNo;
        this->marks = marks;
    }

    void display()
    {
        cout << "Roll Number: " << rollNo << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main()
{
    Student s(10, 85.5);
    s.display();

    return 0;
}
