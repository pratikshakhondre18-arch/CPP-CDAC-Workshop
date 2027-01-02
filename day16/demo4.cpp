#include<iostream>
using namespace std;
template<typename T , typename Y>
Y sum(T num1, Y num2)
{
    return (double) num1 + num2;
}

int main()
{
    double dvar;
    
    dvar=sum<int , double >(10,11.22);
    cout<<"dvar="<<dvar<<endl;
}