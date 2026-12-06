#include <iostream>
using namespace std;

int add(int a, int b)
{
    return a + b;
}

float add(float a, float b)
{
    return a + b;
}

int main()
{
    int x, y;
    float a, b;

    cout << "Enter two integers: ";
    cin >> x >> y;
    cout << "Addition = " << add(x, y) << endl;

    cout << "Enter two decimal numbers: ";
    cin >> a >> b;
    cout << "Addition = " << add(a, b) << endl;

    return 0;
}
