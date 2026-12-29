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

    void accept()
    {
      cout<<"ID=";
      cin>>Id;

      cout<<"Name=";
      cin>>name;

      cout<<"Dept=";
      cin>>dept;
    }

    void display()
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

        void read()
        {
             cout<<"ADD=";
            cin>>add;

            cout<<"salary=";
            cin>>sal;

            cout<<"contact=";
            cin>>con;

        }

        void print()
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
    person p1;
    p1=e1;

    p1.accept();
    p1.display();
}
   
    