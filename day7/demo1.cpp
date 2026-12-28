#include<iostream>
using namespace std;

class Person
{
    private:

    string name;
    int age;
    string add;
    string con;


    public:

    Person()
    {
        name ="om";
        age=20;
        add="pune";
        con="12345";

        cout<<"inside default constructor"<<endl;
    }

    Person(string nm,int ag,string ad,string cn)
    {
        name=nm;
        age = ag;
        add=ad;
        con=cn;
    }

    string getname()
    {
        return name;
    }

    int getage()
    {
        return age;
    }

    string setadd(string ag)
    {
        add=ag;
    }

    string setcon(string cn)
    {
        con=cn;
    }

    void display()
    {
        cout<<"name="<<name<<endl;
        cout<<"Age="<<age<<endl;
        cout<<"Address="<<add<<endl;
        cout<<"Contact="<<con<<endl;
    }

    ~Person()
    {
        cout<<"Inside the destructor of person class..!"<<endl;
    }

};

void abc()
{
    Person p1;
    p1.display();
}

int main()
{
    abc();
}