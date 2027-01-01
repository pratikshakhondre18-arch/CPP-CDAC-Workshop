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
        //if we do not declare the virtual function in base class the dynamic_cast is not possible
        virtual void display()
        {   
            cout<<"==Base class display()=="<<endl;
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
        int empId;
        string dept;
        double sal;
    public:
        Employee()
        {
            empId=101;
            dept= "PG-CPAC";
            sal=50000;
            cout<<"Inside the derived class Emplyee constructor"<<endl;
        }
        void display()
        {

            cout<<"==Employee Info=="<<endl;
            cout<<"empId="<<empId<<endl;
            cout<<"dept="<<dept<<endl;
            cout<<"sal="<<sal<<endl;

        }

    ~Employee()
    {
        
        cout<<"Inside the derived class Emplyee destructor"<<endl;
    }
};

int main()
{
    Person * ptr = new Employee; 
    Employee *eptr = dynamic_cast<Employee*>(ptr);
    eptr->display();
}

//Note:- not ok as base class Person not having
    //virtual function, dynamic_cast operator will not
    //allow such type casting.
