#include<iostream>
#include<iomanip>
#include<string>
using namespace std;

class BankAccount
{
    private:
        int accountNumber;
        string accountHolderName;
        double balance;
         

    public:
        BankAccount(int acnumber,string name,double bl)
        {
            accountNumber=acnumber;
            accountHolderName=name;
            balance=bl;
        }

     BankAccount operator++()
     {
       balance=balance+500;
       return *this;
     }

     void display()
     {
        cout<<"increased balance="<<balance;
     }
}; 


int main()
{
    int accno;
    string accname;
    double accbalance;

    cout<<"Enter the accountNumber:";
    cin>>accno;

    cout<<"Enter account holdername:";
    cin>>accname;

    cout<<"Enter Account balance:";
    cin>>accbalance;

    BankAccount b1(accno,accname,accbalance);
    ++b1;
    
    b1.display();

}

