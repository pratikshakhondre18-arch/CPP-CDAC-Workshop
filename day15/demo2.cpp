#include<iostream>
using namespace std;

int main()
{
    int num1=10.12;
    float fvar=static_cast<float>(num1);
    cout<<"float value="<<fvar<<endl;
    double dvar=static_cast<double>(num1);
    cout<<"double value="<<dvar<<endl;

    int num2=50000;
    int *ptr = &num2;
    cout<<"value at ptr"<<*ptr<<endl;
    char * cptr=(char*)ptr;
    cout<<"value at cptr="<<*cptr<<endl;

}