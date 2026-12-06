#include <iostream>
using namespace std;

int multiply(int a, int b)
{
    return a * b;
}

int multiply(int a, int b, int c)
{
    return a * b * c;
}

int main()
{
    int a, b, c;

    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "Multiplication = " << multiply(a, b) << endl;

    cout << "Enter three numbers: ";
    cin >> a >> b >> c;
    cout << "Multiplication = " << multiply(a, b, c) << endl;

    return 0;
}
