
#include <iostream>
#include <string>
using namespace std;

class BankAccount
{
private:
    int accountNumber;
    string accountHolderName;
    double balance;

public:
    friend istream& operator>>(istream& in, BankAccount& b)
    {
        in >> b.accountNumber;
        in >> b.accountHolderName;
        in >> b.balance;

        return in;
    }

    friend ostream& operator<<(ostream& out, BankAccount& b)
    {
        out << "Account Number: " << b.accountNumber << endl;
        out << "Account Holder: " << b.accountHolderName << endl;

        if (b.balance < 0)
        {
            out << "Invalid balance! Re-enter balance";
        }
        else
        {
            out << "Balance: " << b.balance << endl;
            out << "Accepted";
        }

        return out;
    }
};

int main()
{
    int choice;
    BankAccount A1;

    cin >> choice;

    cin >> A1;

    cout << A1;

    return 0;
}
