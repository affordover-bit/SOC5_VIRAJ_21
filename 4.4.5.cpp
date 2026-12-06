#include <iostream>
using namespace std;

class BankAccount
{
    int accountNumber;
    float balance;

public:
    BankAccount(int accountNumber, float balance)
    {
        this->accountNumber = accountNumber;
        this->balance = balance;
    }

    void display()
    {
        cout << "Account Number: " << accountNumber << endl;
        cout << "Balance: " << balance << endl;
    }
};

int main()
{
    BankAccount b(12345, 15000);
    b.display();

    return 0;
}
