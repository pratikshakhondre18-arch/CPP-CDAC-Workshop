
#include <iostream>
#include <string>
using namespace std;

class Person
{
protected:
    string name;
    int age;

public:
    void acceptPerson()
    {
        cin >> name;
        cin >> age;
    }

    void displayPerson()
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Student : public Person
{
private:
    int studentId;
    string course;
    double marks;

public:
    void acceptStudent()
    {
        acceptPerson();
        cin >> studentId;
        cin >> course;
        cin >> marks;
    }

    void displayStudent()
    {
        displayPerson();
        cout << "Student ID: " << studentId << endl;
        cout << "Course: " << course << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main()
{
    int choice;
    cin >> choice;

    Student s;

    s.acceptStudent();
    s.displayStudent();

    return 0;
}
