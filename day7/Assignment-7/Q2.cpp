#include <iostream>
using namespace std;

class BankAccount
{
private:
    int accountNumber;
    string accountHolderName;
    double balance;

    static int totalAccounts;

public:
    BankAccount(int accountNumber, string accountHolderName, double balance)
    {
        this->accountNumber = accountNumber;
        this->accountHolderName = accountHolderName;
        this->balance = balance;
        totalAccounts++;
    }

    void display()
    {
        cout << "Account Number: " << accountNumber << endl;
        cout << "Account Holder: " << accountHolderName << endl;
        cout << "Balance: " << balance << endl;
    }

    static void showTotalAccounts()
    {
        cout << "Total Accounts: " << totalAccounts << endl;
    }
};

int BankAccount::totalAccounts = 0;

int main()
{
    int choice;
    cin >> choice;

    int num;
    string name;
    double bal;
    
    if(choice ==6)
    {
        cout<<"Compilation Error";
    }

    else if (choice == 1 || choice == 4)
    {
        BankAccount::showTotalAccounts();
    }
    else if (choice == 2)
    {
        cin >> num >> name >> bal;

        BankAccount b1(num, name, bal);

        BankAccount::showTotalAccounts();
    }
    else if (choice == 3 || choice == 5)
    {
        for (int i = 0; i < 3; i++)
        {
            cin >> num >> name >> bal;
            BankAccount b(num, name, bal);
        }

        BankAccount::showTotalAccounts();
    }
    else if (choice == 7)
    {
        for (int i = 0; i < 3; i++)
        {
            cin >> num >> name >> bal;

            BankAccount b(num, name, bal);

            if (i == 0)
            {
                b.display();
            }
        }

        BankAccount::showTotalAccounts();
    }

    return 0;
}
