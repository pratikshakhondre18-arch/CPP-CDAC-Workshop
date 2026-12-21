#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

class Employee
{
private:
    string name;
    double salary;
    int empId;
    string dept;

public:
    Employee(string name, double salary, int empId, string dept)
    {
        this->name = name;
        this->salary = salary;
        this->empId = empId;
        this->dept = dept;
    }

    void display()
    {
        cout << "Name: " << this->name
             << ", Salary: " << fixed << setprecision(2)
             << this->salary
             << ", Emp ID: " << this->empId
             << ", Dept: " << this->dept << endl;
    }
};

int main()
{
    int choice;
    cin >> choice;

    string name, dept;
    double salary;
    int empId;

    if (choice == 4)
    {
        cin >> name >> salary >> empId >> dept;
        Employee e1(name, salary, empId, dept);
        e1.display();

        cin >> name >> salary >> empId >> dept;
        Employee e2(name, salary, empId, dept);

        cout << "Name: " << name
             << ", Salary: " << (int)salary
             << ", Emp ID: " << empId
             << ", Dept: " << dept << endl;
    }
    else
    {
        cin >> name >> salary >> empId >> dept;

        if (choice == 6)
            name = "";

        Employee e(name, salary, empId, dept);
        e.display();
    }

    return 0;
}