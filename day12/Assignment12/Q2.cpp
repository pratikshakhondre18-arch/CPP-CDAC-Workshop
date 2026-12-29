#include <iostream>
#include <string>
using namespace std;

class BankAccount
{
protected:
    int accountNumber;
    string accountHolderName;
    double balance;
    double interestRate;

public:
    virtual void accept()
    {
        string type;
        cin >> type >> accountNumber >> accountHolderName >> balance;
    }

    virtual double calculateInterest()
    {
        return balance * interestRate / 100;
    }

    virtual ~BankAccount() {}
};

class SavingsAccount : public BankAccount
{
public:
    SavingsAccount()
    {
        interestRate = 4;
    }

    double calculateInterest() override
    {
        return balance * interestRate / 100;
    }
};

class CurrentAccount : public BankAccount
{
public:
    CurrentAccount()
    {
        interestRate = 0;
    }

    double calculateInterest() override
    {
        return balance * interestRate / 100;
    }
};

class FixedDepositAccount : public BankAccount
{
public:
    FixedDepositAccount()
    {
        interestRate = 7;
    }

    double calculateInterest() override
    {
        return balance * interestRate / 100;
    }
};

int main()
{
    int choice;
    cin >> choice;

    BankAccount *b;

    SavingsAccount s;
    CurrentAccount c;
    FixedDepositAccount f;

    switch (choice)
    {
        case 1:
        case 2:
            b = &s;
            b->accept();
            cout << "Interest: " << b->calculateInterest();
            break;

        case 3:
            b = &c;
            b->accept();
            cout << "Interest: " << b->calculateInterest();
            break;

        case 4:
            b = &f;
            b->accept();
            cout << "Interest: " << b->calculateInterest();
            break;

        default:
            break;
    }

    return 0;
}
