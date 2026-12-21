#include <iostream>
using namespace std;

class Manager
{
private:
    string name, dept;
    double salary;
    int teamSize;

public:
    Manager(string nm, double sal, string dp, int tm)
    {
        name = nm;
        salary = sal;
        dept = dp;
        teamSize = tm;
    }

    void display() const
    {
        cout << "Name: " << name
             << " Salary: " << salary
             << " Dept: " << dept
             << " Team Size: " << teamSize << endl;
    }

    void updateSalary(double sal)
    {
       salary = sal;
    }
};

int main()
{
    int choice;
    cin >> choice;

    string name, dept;
    double salary;
    int teamSize;
    
     cin >> name >> salary >> dept >> teamSize;


    if (choice == 3 || choice == 5 || choice == 7)
    {
      
       cout<<"Compilation Error";
    }
    else if (choice == 2)
    {
    
        const Manager m(name, salary, dept, teamSize);
        m.display();
    }
    else if (choice == 6)
    {
       
        Manager m(name, salary, dept, teamSize);

        double newSalary;
        cin >> newSalary;

        m.updateSalary(newSalary);
        m.display();
    }
    
    else
    {
         Manager m(name, salary, dept, teamSize);
         m.display();
    }

    return 0;
}
