#include<iostream>
using namespace std;
//type casting without inheritance
//reinterpret_cast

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
        void display()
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


class Employee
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
    Person * ptr = new Person; 
    Employee * eptr= reinterpret_cast<Employee*>(ptr); 
    eptr->display(); 

    //Note:- here there is no inheritance between
    //clas Person and Employee still reinterpret_cast 
    //opertor is converting Person class pointer 
    //into  Employee cast pointer result into
    // unexpected output.
}