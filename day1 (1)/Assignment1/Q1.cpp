#include<iostream>
#include<iomanip>
using namespace std;

int main()
{
    int id;
    string name;
    float basicsalary,bonus,totalsalary;

    cout<<"Enter employee ID:";
    cin>>id;

    cout<<"Enter employee Name:";
    cin>>name;

    cout<<"Enter employee Basic salary:";
    cin>>basicsalary;

     cout<<"Enter employee bonus:";
    cin>>bonus;

    totalsalary=basicsalary+bonus;
    cout<<fixed<<setprecision(2);
    cout<<"\n----employee salary details----\n";

    cout<<"Employee ID:"<<id<<endl;
    cout<<"Employee name:"<<name<<endl;
    cout<<"basic salary:"<<basicsalary<<endl;
    cout<<"bonus:"<<bonus<<endl;
    cout<<"total salary:"<<totalsalary<<endl;
    return 0;
}




    



    
