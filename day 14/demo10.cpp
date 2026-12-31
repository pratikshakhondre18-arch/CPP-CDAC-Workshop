#include<iostream>
using namespace std;


void fun1()
{
    cout<<"Inside the fun1()"<<endl;
    throw 11.23;
    cout<<"Inside the fun1() after exception"<<endl;
    
}

void fun2()
{
    cout<<"Inside the fun2()"<<endl;
    fun1();
    cout<<"Back to fun2()"<<endl;
}

void fun3()
{
    try
    {
         cout<<"Inside the fun3()"<<endl;
        fun2();
    }
    catch(double ex)
    {
        cout<<"Exception => "<<ex<<endl;
    }

    cout<<"Back to fun3()"<<endl;
}


int main()
{
   
    cout<<"Inside the main()"<<endl;
    fun3();
    cout<<"back to main()"<<endl;

}
