#include <iostream>
using namespace std;

template <class T>
T cube(T n)
{
    return n * n * n;
}

int main()
{
    int n;

    cout << "Enter a number: ";
    cin >> n;

    cout << "Cube = " << cube(n) << endl;

    return 0;
}
