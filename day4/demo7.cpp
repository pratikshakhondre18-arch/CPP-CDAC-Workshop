#include<iostream>
using namespace std;

struct student
{
    int rollNo;
    char sec;
    double per;

    void accept()
    {
        cout<<"Enter the rollNo=";
        cin>>rollNo;
        cout<<"Enter the sec=";
        cin>>sec;
        cout<<"Enter the per=";
        cin>>per;
    }

    void display()
    {
        
        cout<<"RollNo="<<rollNo<<endl;
        cout<<"Sec="<<sec<<endl;
        cout<<"Per="<<per<<endl;
    }
};

int main()
{
    struct student std;
    std.accept();
    std.display();

    cout<<"student rollNo:"<<std.rollNo<<endl;
}