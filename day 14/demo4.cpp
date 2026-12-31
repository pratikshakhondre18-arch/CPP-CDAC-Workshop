#include<iostream>
using namespace std;

int main()
{
    try
    {
        cout<<"hello student"<<endl;
        cout<<"DKTE Aiml"<<endl;
        throw 45;
        cout<<"Hi my name is sunshine";
        cout<<"HAve a nice day";
    }
    catch(int hi)
    {
        cout<<"error code="<<hi<<endl;
        cout<<"code to reles the system resorses "<<endl;
    
    }
    
}