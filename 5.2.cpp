#include <iostream>
using namespace std;

template <class T>
class Calculate
{
    T a, b;

public:
    void getValues()
    {
        cout << "Enter two values: ";
        cin >> a >> b;
    }

    void display()
    {
        cout << "Addition = " << a + b << endl;

        if (a > b)
            cout << "Larger value = " << a << endl;
        else if (b > a)
            cout << "Larger value = " << b << endl;
        else
            cout << "Both values are equal" << endl;
    }
};

int main()
{
    cout << "For integer values" << endl;
    Calculate<int> o1;
    o1.getValues();
    o1.display();

    cout << "For float values" << endl;
    Calculate<float> o2;
    o2.getValues();
    o2.display();

    return 0;
}
