#include<iostream>
using namespace std;

int main()
{
    try
    {
        cout<<"hello student"<<endl;
        cout<<"DKTE Aiml"<<endl;
       // throw 45;
       throw 'A' ;
        cout<<"Hi my name is sunshine";
        cout<<"HAve a nice day";
    }
    catch(int hi)
    {
        cout<<"error code="<<hi<<endl;
        cout<<"code to reles the system resorses "<<endl;
    
    }
    

    catch(double ex)
    {
        cout<<"error code="<<ex<<endl;
        cout<<"code to handle the exception";
    }

    catch(...)
    {
        cout<<"inside the general catch block"<<endl;
        cout<<"code to releas the system resorces"<<endl;
    }
}