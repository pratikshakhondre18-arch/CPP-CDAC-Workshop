#include<iostream>
using namespace std;

class A
{
    public:
    A()
    {
         cout<<"Inside the class A constructor"<<endl;
    }

    ~A()
    {
        cout<<"Inside class A destructor"<<endl;
    }
   

};

class B:virtual public A
{
    public:
    B()
    {
        cout<<"Inside the class B constructor"<<endl;

    }
    ~B()
    {
        cout<<"inside the class B destructor"<<endl;
    }
};

class C:virtual public A
{
    public :
    C()
    {
        cout<<"Inside the class c constructor"<<endl;
    }
    ~C()
    {
        cout<<"Inside the class c destructor"<<endl;
    }
};

class D: public B,public C
{
    public:
    D()
    {
        cout<<"Inside the class D constructor"<<endl;
    }

    ~D()
    {
        cout<<"Inside the class D destructor"<<endl;
    }
};

int main()
{
    D d1;
}

