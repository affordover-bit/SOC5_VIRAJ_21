#include <iostream>
using namespace std;

void display(int a)
{
    cout << "Integer: " << a << endl;
}

void display(float a)
{
    cout << "Float: " << a << endl;
}

void display(char a)
{
    cout << "Character: " << a << endl;
}

int main()
{
    int x;
    float y;
    char z;

    cout << "Enter an integer: ";
    cin >> x;
    cout << "Enter a float: ";
    cin >> y;
    cout << "Enter a character: ";
    cin >> z;

    display(x);
    display(y);
    display(z);

    return 0;
}
