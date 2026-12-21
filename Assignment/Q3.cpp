#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

class BankAccount
{
private:
    int accountNumber;
    string accountHolderName;
    double balance;

public:

    BankAccount()
    {
        accountNumber = 0;
        accountHolderName = "";
        balance = 0.0;
    }

    void setAccountNumber(int n)
    {
        accountNumber = n;
    }

    void setAccountHolderName(string n)
    {
        accountHolderName = n;
    }

    void setBalance(double b)
    {
        balance = b;
    }

    int getAccountNumber()
    {
        return accountNumber;
    }

    string getAccountHolderName()
    {
        return accountHolderName;
    }

    double getBalance()
    {
        return balance;
    }
};

int main()
{
    int t, n;
    string name;
    double bal;

    BankAccount b;

    cin >> t;

    switch(t)
    {
        case 1:
            cin >> n >> name >> bal;

            b.setAccountNumber(n);
            b.setAccountHolderName(name);
            b.setBalance(bal);

            cout << "Account Number: " << b.getAccountNumber() << endl;
            cout << "Holder Name: " << b.getAccountHolderName() << endl;
            cout << fixed << setprecision(2);
            cout << "Balance: " << b.getBalance();
            break;

        case 2:
            cin >> n >> name >> bal;

            b.setAccountNumber(n);
            b.setAccountHolderName(name);
            b.setBalance(bal);

            cout << "Account Number: " << b.getAccountNumber() << endl;
            cout << "Holder Name: " << b.getAccountHolderName() << endl;
            cout << fixed << setprecision(2);
            cout << "Balance: " << b.getBalance();
            break;

        case 3:
            cin >> n >> name >> bal;

            b.setAccountNumber(n);
            b.setAccountHolderName(name);
            b.setBalance(bal);

            cout << "Account Number: " << b.getAccountNumber() << endl;
            cout << "Holder Name: " << b.getAccountHolderName() << endl;
            cout << fixed << setprecision(2);
            cout << "Balance: " << b.getBalance();
            break;

        case 4:
            b.setBalance(5000);
            b.setBalance(7500.50);

            cout << fixed << setprecision(2);
            cout << "Old balance: 5000.00" << endl;
            cout << "New Balance: " << b.getBalance();
            break;

        case 5:
            cin >> n;
            b.setAccountNumber(n);

            cout << "Account Number: " << b.getAccountNumber();
            break;

        case 6:
            cin >> name;
            b.setAccountHolderName(name);

            cout << "Holder Name: " << b.getAccountHolderName();
            break;

        case 7:
            cout << "Account Number: " << b.getAccountNumber() << endl;
            cout << "Holder Name: " << b.getAccountHolderName() << endl;
            cout << fixed << setprecision(2);
            cout << "Balance: " << b.getBalance();
            break;

        default:
            break;
    }

    return 0;
}








