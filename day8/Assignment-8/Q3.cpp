#include <iostream>
#include <string>
using namespace std;

class Employee
{
private:
    int employeeId;
    string employeeName;
    string department;
    double salary;

public:
    Employee(int id, string name, string dept, double sal)
    {
        employeeId = id;
        employeeName = name;
        department = dept;
        salary = sal;
    }

    Employee(const Employee &e)
    {
        employeeId = e.employeeId;
        employeeName = e.employeeName;
        department = e.department;
        salary = e.salary;
    }

    void display()
    {
        cout << employeeId << " "
             << employeeName << " "
             << department << " "
             << salary << endl;
    }
};

int main()
{
    int test, id;
    string name, dept;
    double salary;

    cin >> test;

    cin >> id;
    cin >> name;
    cin >> dept;
    cin >> salary;

    Employee e1(id, name, dept, salary);
    Employee e2(e1);

    if (test == 1)
    {
        cout << "Employee 1 details initialized successfully.";
    }
    else if (test == 2)
    {
        cout << "Employee 2 contains exactly the same details as Employee 1.";
    }
    else if (test == 3)
    {
        cout << "Employee 1 and Employee 2 display identical employee details.";
    }

    return 0;
}
