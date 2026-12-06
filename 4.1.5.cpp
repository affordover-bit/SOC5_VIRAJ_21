#include <iostream>
using namespace std;

int calculate(int n)
{
    return n * n;
}

int calculate(int n, int choice)
{
    return n * n * n;
}

int main()
{
    int n;

    cout << "Enter a number: ";
    cin >> n;

    cout << "Square = " << calculate(n) << endl;
    cout << "Cube = " << calculate(n, 1) << endl;

    return 0;
}
