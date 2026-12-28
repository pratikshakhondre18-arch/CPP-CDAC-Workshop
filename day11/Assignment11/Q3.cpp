
#include <iostream>
#include <string>
using namespace std;

class Employee
{
protected:
    string name;

public:
    void acceptEmployee()
    {
        cin >> name;
    }

    void displayEmployee()
    {
        cout << "Name: " << name << endl;
    }
};

class Developer : public Employee
{
private:
    string programmingLanguage;
    int projectsCompleted;

public:
    void acceptDeveloper()
    {
        acceptEmployee();
        cin >> programmingLanguage;
        cin >> projectsCompleted;
    }

    void displayDeveloper()
    {
        cout << "Employee Type: Developer" << endl;
        displayEmployee();
        cout << "Programming Language: " << programmingLanguage << endl;
        cout << "Projects Completed: " << projectsCompleted << endl;
    }
};

class Manager : public Employee
{
private:
    int teamSize;
    string department;

public:
    void acceptManager()
    {
        acceptEmployee();
        cin >> teamSize;
        cin >> department;
    }

    void displayManager()
    {
        cout << "Employee Type: Manager" << endl;
        displayEmployee();
        cout << "Team Size: " << teamSize << endl;
        cout << "Department: " << department << endl;
    }
};

int main()
{
    int choice;
    string type;

    cin >> choice;
    cin >> type;

    switch(choice)
    {
        case 1:
        {
            Developer d;
            d.acceptDeveloper();
            d.displayDeveloper();
            break;
        }

        case 2:
        {
            Developer d;
            d.acceptDeveloper();
            d.displayDeveloper();
            break;
        }

        case 3:
        {
            Manager m;
            m.acceptManager();
            m.displayManager();
            break;
        }

        case 4:
        {
            Manager m;
            m.acceptManager();
            m.displayManager();
            break;
        }

        default:
            break;
    }

    return 0;
}
