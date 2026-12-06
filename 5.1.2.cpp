#include <iostream>
using namespace std;

template <class T>
T greaterNumber(T a, T b)
{
    if (a > b)
        return a;
    return b;
}

int main()
{
    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "Greater number = " << greaterNumber(a, b) << endl;

    return 0;
}
