#include<iostream>
using namespace std;
//exception handling
//how to throw an exception manually
int main()
{
    cout<<"Consuming System resources"<<endl;
    cout<<"Hello Students"<<endl;
    throw 10;
    cout<<"Hello DKTE"<<endl; // will not executed
    cout<<"Hello Sunbeam"<<endl; // will not executed
    cout<<"Code to relese the System resources"<<endl; // will not executed
}