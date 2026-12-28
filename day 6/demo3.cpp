#include<iostream>
using namespace std;
//class and object
class Person
{
     //Body of class
     //data members
    private:
          string name;
          int age;
          string add;
          string con;
    public:
           //member function

           Person()
           {
            name="pratiksha";
            age=20;
            add="kolhapur";
            con="12345";
           }
           void talk()
           {
                cout<<"Person is talking"<<endl;
           }
            //member function
           void walk()
           {
                cout<<"Person is Walking"<<endl;
           }
           //member function
           void accept()
           {
                cout<<"Enter name=";
                cin>>name;
                cout<<"Enter age=";
                cin>>age;
                cout<<"Enter address=";
                cin>>add;
                cout<<"Enter Contact=";
                cin>>con;
           }
           //member function
           void display()
           {
                cout<<"==Person Info=="<<endl;
                cout<<"Name="<<name<<endl;
                cout<<"Age="<<age<<endl;
                cout<<"Address="<<add<<endl;
                cout<<"Contact="<<con<<endl;
           }
};

int main()
{
    Person p1; 
    
     p1.display(); 
}