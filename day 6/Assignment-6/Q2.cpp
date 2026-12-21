#include <iostream>
#include <string>
using namespace std;

class Employee
{
private:
    string name, dept, contactDetails;
    int employeeId;
    double salary;

public:

    Employee()
    {
        name = "OM";
        employeeId = 100;
        dept = "PG-CPAC";
        salary = 50000;
        contactDetails = "12345";
    }

    Employee(string n, int id, string d, double s, string c)
    {
        name = n;
        employeeId = id;
        dept = d;
        salary = s;
        contactDetails = c;
    }

    void accept()
    {
        cin>>name>>employeeId>>dept>>salary>>contactDetails;
    }

    void display()
    {
        cout<<"Name: "<< name<<endl;
        cout<<"Employee ID: "<<employeeId<< endl;
        cout<<"Dept: "<< dept<< endl;
        cout<<"Salary: "<< salary<< endl;
        cout<<"Contact: "<< contactDetails<< endl;
    }

    void setName(string n)
    {
        name = n;
    }

    string getName()
    {
        return name;
    }

    void setEmployeeId(int id)
    {
        employeeId = id;
    }

    int getEmployeeId()
    {
        return employeeId;
    }

    void setDept(string d)
    {
        dept = d;
    }

    string getDept()
    {
        return dept;
    }

    void setSalary(double s)
    {
        salary = s;
    }

    double getSalary()
    {
        return salary;
    }

    void setContactDetails(string c)
    {
        contactDetails = c;
    }

    string getContactDetails()
    {
        return contactDetails;
    }
};

int main()
{
    int t;
    cin >> t;

    Employee e1;
    Employee e2("Rahul", 101, "IT", 55000, "9876543210");

    switch(t)
    {
        case 1:
            e1.display();
            break;

        case 2:
            e2.display();
            break;

        case 3:
        {
            string n, d, c;
            int id;
            double s;

            cin>> n>>id>>d>>s>>c;

            e1.setName(n);
            e1.setEmployeeId(id);
            e1.setDept(d);
            e1.setSalary(s);
            e1.setContactDetails(c);

            e1.display();
            break;
        }

        case 4:
            e1.accept();
            e1.display();
            break;

        case 5:
        {
            double oldSalary, newSalary;

            cin>>oldSalary>>newSalary;

            e2.setSalary(oldSalary);
            e2.setSalary(newSalary);

            cout<< "Old Salary: "<<oldSalary<<endl;
            cout<<"Updated Salary: "<< e2.getSalary();

            break;
        }

        default:
            break;
    }

    return 0;
}
