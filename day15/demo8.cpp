#include<iostream>
using namespace std;

int main()
{
    const int num1=10;
    const int * ptr = &num1;

    cout<<"value at ptr="<<*ptr<<endl;

    int * ptr1 = const_cast<int*>(ptr);
    cout<<"value at ptr1="<<*ptr1<<endl;
    *ptr1=20;
    cout<<"value at ptr1="<<*ptr1<<endl;



}