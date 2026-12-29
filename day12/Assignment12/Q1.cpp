#include <iostream>
#include <string>
using namespace std;

class Employee
{
protected:
    int employeeId;
    string employeeName;

public:
    void accept()
    {
        cin >> employeeId >> employeeName;
    }

    virtual double calculateSalary()
    {
        return 0;
    }
};

class PermanentEmployee : public Employee
{
private:
    double BasicSalary, Allowance, Bonus;

public:
    void accept()
    {
        Employee::accept();
        cin >> BasicSalary >> Allowance >> Bonus;
    }

    double calculateSalary() override
    {
        return BasicSalary + Allowance + Bonus;
    }
};

class ContractEmployee : public Employee
{
private:
    double HoursWorked, HourlyRate;

public:
    void accept()
    {
        Employee::accept();
        cin >> HoursWorked >> HourlyRate;
    }

    double calculateSalary() override
    {
        return HoursWorked * HourlyRate;
    }
};

int main()
{
    int choice;
    cin >> choice;

    switch (choice)
    {
        case 1:
        case 2:
        {
            PermanentEmployee p;
            p.accept();
            cout << p.calculateSalary();
            break;
        }

        case 3:
        case 4:
        {
            ContractEmployee c;
            c.accept();
            cout << c.calculateSalary();
            break;
        }

        default:
            break;
    }

    return 0;
}
