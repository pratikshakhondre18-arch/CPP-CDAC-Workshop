#include<iostream>
using namespace std;
#include<typeinfo>
//array of base class pointer
//RTTI
//Parent / base class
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


class Student: public Person
{
    private:
        int rollNo;
        char sec;
        double per;
    public:
        Student()
        {
            rollNo=1000;
            sec='A';
            per=97.45;
        }

        void display()
        {
            cout<<"==Students Info=="<<endl;
            cout<<"rollNo="<<rollNo<<endl;
            cout<<"rollNo="<<sec<<endl;
            cout<<"rollNo="<<per<<endl;
        }
   
};

int main()
{
    Person * ptr[3]; 
    ptr[0]=new Employee; 
    ptr[1]=new Student;
    ptr[2]=new Employee;
    int countEmp=0;
    int countStd=0;
    for(int i=0; i<3; i++)
    {
        if(typeid((*ptr[i])) == typeid(Employee))
        {
            countEmp++;
        }
        else if(typeid((*ptr[i])) == typeid(Student))
        {
            countStd++;
        }
    }
    cout<<"count Of students="<<countStd<<endl;
    cout<<"count Of employrr="<<countEmp<<endl;
}