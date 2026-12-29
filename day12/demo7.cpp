#include<iostream>
using namespace std;

class person
{
    protected:
        int Id;
        string name;
        string dept;

    public:

    person()
    {
        Id=101;
        name="Ram";
        dept="CsE";
    }

      virtual void display()
    {
        cout<<"Id="<<Id<<endl;
        cout<<"name="<<name<<endl;
        cout<<"Dept="<<dept<<endl;
    }

    ~person()
    {
        cout<<"Inside the person class destructor";
    }
};

class Emp:public person
{
    private:
        string add;
        double sal;
        string con;

    public:
        Emp()
        {
            add="pune";
            sal=12009;
            con="12345";
        }

       void display()
        {
            cout<<"ADD="<<add<<endl;
            cout<<"salary="<<sal<<endl;
            cout<<"contact="<<con<<endl;

            cout<<"Id="<<Id<<endl;
            cout<<"name="<<name<<endl;
            cout<<"Dept="<<dept<<endl;
            
        }

        ~Emp()
        {
            cout<<"EMP destructor";
        }

};

int main()
{
    Emp e1;
    person *ptr =&e1;

    ptr->display();
}