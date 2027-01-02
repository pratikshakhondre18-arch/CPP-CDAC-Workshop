#include <iostream>
#include <string>
using namespace std;

class InsufficientBalanceException {
public:
    const char* what() {
        return "Insufficient Balance!";
    }
};

class BankAccount {
private:
    int accountNumber;
    string accountHolderName;
    double balance;

public:
    BankAccount(int accNo, string name, double bal) {
        accountNumber = accNo;
        accountHolderName = name;
        balance = bal;
    }

    void deposit(double amount) {
        balance += amount;
        cout << "Balance = " << balance << endl;
    }

    void withdraw(double amount) {
        if (amount > balance) {
            throw InsufficientBalanceException();
        }

        balance -= amount;
        cout << "Withdrawal Successful!" << endl;
        cout << "Remaining Balance: " << balance << endl;
    }
};

int main() {
    int choice;
    double amount;
    double balance = 10000;

    cin >> choice >> amount;

    if (choice == 5) {
        balance = 3000;
    }
    else if (choice == 6) {
        balance = 0;
    }

    BankAccount account(101, "Student", balance);

    if (choice == 1) {
        account.deposit(amount);
    }
    else {
        try {
            account.withdraw(amount);
        }
        catch (InsufficientBalanceException &e) {
            cout << "Exception Caught!" << endl;
            cout << "Error: " << e.what() << endl;
            cout << "Withdrawal amount cannot be greater than available balance." << endl;
        }
    }

    return 0;
}
