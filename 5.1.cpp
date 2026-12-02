#include<iostream>
using namespace std;

class Input
{
public:
    template <class T>
    void accept(T &a, T &b)
    {
        cout<<"Enter two values: ";
        cin>>a>>b;
    }
};

template <class T>
T maximum(T a, T b)
{
    if(a>b)
        return a;
    else
        return b;
}

template <class T>
T minimum(T a, T b)
{
    if(a<b)
        return a;
    else
        return b;
}

template <class T>
void swapValue(T &a, T &b)
{
    T temp;
    temp=a;
    a=b;
    b=temp;
}

int main()
{
    Input obj;

    int a,b;
    cout<<"For integer values"<<endl;
    obj.accept(a,b);

    cout<<"Maximum value = "<<maximum(a,b)<<endl;
    cout<<"Minimum value = "<<minimum(a,b)<<endl;

    swapValue(a,b);
    cout<<"After swapping = "<<a<<" "<<b<<endl;

    float x,y;
    cout<<"For float values"<<endl;
    obj.accept(x,y);

    cout<<"Maximum value = "<<maximum(x,y)<<endl;
    cout<<"Minimum value = "<<minimum(x,y)<<endl;

    swapValue(x,y);
    cout<<"After swapping = "<<x<<" "<<y<<endl;

    return 0;
}
