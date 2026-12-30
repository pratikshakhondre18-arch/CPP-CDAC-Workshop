#include<iostream>
using namespace std;

class person
{
    public:

    virtual void display()
    {
        cout<<"Inside the person display"<<endl;
    }

    virtual void dowork()
    {
        cout<<"Inside the person dowork"<<endl;
    }

    virtual void domanagment()
    {
        cout<<"Inside the person domanagment"<<endl;
    }
};

class employee:public person
{
    public:
    virtual void display()
    {
        cout<< "Inside the employee display"<<endl;

    }

    virtual void dowork()
    {
        cout<<"Inside the employee dowork"<<endl;
    }


};

class manager:public employee
{
    public:

    virtual void display()
    {
        cout<<"Inide the manager display"<<endl;
    }

    virtual void domanagment()
    {
        cout<<"Inside the manager domanagment"<<endl;
    }
};

int main()
{
    person * ptr;

    employee e1;
    ptr=&e1;
    ptr->domanagment();

    manager m1;
    ptr=&m1;
    ptr->display();

}