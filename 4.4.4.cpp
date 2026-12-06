#include <iostream>
using namespace std;

class Product
{
    int productId;
    float price;

public:
    Product(int productId, float price)
    {
        this->productId = productId;
        this->price = price;
    }

    void display()
    {
        cout << "Product ID: " << productId << endl;
        cout << "Price: " << price << endl;
    }
};

int main()
{
    Product p(501, 799.50);
    p.display();

    return 0;
}
