#include<iostream>
using namespace std;

class person
{
    protected:
        int Id;
        string name;
        int age;
        string dept;

    public:

        person()
        {
            Id=100;
            name="priya";
            age=20;
            dept="CSE";
            cout<<"inside the parent class constructor"<<endl;
        }

        void display()
        {
            cout<<"person Id="<<Id<<endl;
            cout<<"name of person="<<name<<endl;
            cout<<"Age of person="<<age<<endl;
            cout<<"department="<<dept<<endl;
        }

        ~person()
        {
            cout<<"person class destructor"<<endl;
        }
};

class employee:{

    protected:
        double sal;
        string add;
    public:

        employee()
        {
            sal=123456.45;
            add="pune";
        }

        void display()
        {
            cout<<"salary of employee="<<sal<<endl;
            cout<<"address of employee="<<add<<endl;
        }

        ~employee()
        {
            cout<<"inside the employee destructor"<<endl;
        }

};

int main()
{
    person *ptr=new person;
    //employee *eptr=static_cast<employee*>(ptr);
    //note->it is not okay beacuse the person class and employee class have no inheritance
}