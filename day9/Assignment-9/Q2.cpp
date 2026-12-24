#include<iostream>
#include<iomanip>
using namespace std;

class Toy{

    private:

   int toyId;
   string toyName;
    double price;
     
    public:
    Toy(int Id,string name,double pr)
    {
        toyId=Id;
        toyName=name;
        price=pr;
    }
    friend double calculateTotalPrice(Toy t1,Toy t2) ;
   

     friend void displayToyDetails(Toy t);
   

};

 double calculateTotalPrice(Toy t1,Toy t2) 
    {
        return t1.price+t2.price;
    }

     void displayToyDetails(Toy t)
    {
        cout<<"Id="<< t.toyId<<endl;
        cout<<"Name="<<t.toyName<<endl;
        cout<<"Price="<<t.price<<endl; 

    }

int main()
{
    int toy;
    string name1,name2;
    double p1,p2;

    cin>>toy;
    cin.ignore();

    cout<<"enter the details of toy1:"<<endl;
    cin>>toy>>name1>>p1;

    cout<<"enter the details of toy2:"<<endl;
    cin>>toy>>name2>>p2;

    Toy t1(toy,name1,p1);
    Toy t2(toy,name2,p2);

    displayToyDetails(t1);
    displayToyDetails(t2);

    cout<<calculateTotalPrice(t1,t2);











}
