#include<iostream>
using namespace std;

int main()
{
    int *ptr=new int(30);
    cout<<"value at ptr="<<*ptr<<endl;
    *ptr=49;
    cout<<"value at ptr="<<*ptr<<endl;
}