#include <iostream>
using namespace std;

template <class T>
T square(T n)
{
    return n * n;
}

int main()
{
    int n;

    cout << "Enter a number: ";
    cin >> n;

    cout << "Square = " << square(n) << endl;

    return 0;
}
