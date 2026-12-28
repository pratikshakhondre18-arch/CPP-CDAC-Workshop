#include<iostream>
using namespace std;

class Person
{
    protected: 
    
    

        string name;
        int age;
        string add;
    public:
        Person()
        {
            name="Om";
            age=23;
            add="Pune";
            cout<<"Inside the Parent class Person class constructor"<<endl;
        }
        
        void accept()
        {
            cout<<"Enter the name="<<endl;
            cin>>name;
            cout<<"Enter the age="<<endl;
            cin>>age;
            cout<<"Enter the add="<<endl;
            cin>>add;
            
        }

        void display()
        {
            cout<<"Name=>"<<name<<endl;
            cout<<"Age=>"<<age<<endl;
            cout<<"Add=>"<<add<<endl;
        }
        ~Person()
        {
            cout<<"Inside the Parent class Person class Destructor"<<endl;
        }
};


class Employee: public Person 
{
    private:
        int empid;
        string dept;
        double sal;
    public:
        Employee()
        {
            empid=101;
            dept= "PG-CPAC";
            sal=50000;
            cout<<"Inside the derived class Emplyee constructor"<<endl;
        }

        void read()
        {
            cout<<"Enter the empId=";
            cin>>empid;       
            
            cout<<"Enter the dept=";
            cin>>dept;       
            
            cout<<"Enter the sal=";
            cin>>sal;       
        }

        void print()
        {
            cout<<"name="<<name<<endl; 
            cout<<"age="<<age<<endl;
            cout<<"add="<<add<<endl;
            cout<<"EmpId=>"<<empid<<endl;
            cout<<"dept=>"<<dept<<endl;
            cout<<"sal=>"<<sal<<endl;
        }

    ~Employee()
    {
        
        cout<<"Inside the derived class Emplyee destructor"<<endl;
    }
};



int main()
{
    Employee e1; 
    e1.print();
}