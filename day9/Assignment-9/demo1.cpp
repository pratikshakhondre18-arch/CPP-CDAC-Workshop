#include<iostream>
using namespace std;
//dynamic memory allocation

int main()
{
    int * ptr = new int;
    cout<<"value at ptr="<<*ptr<<endl;
    *ptr=10;
     cout<<"value at ptr="<<*ptr<<endl;
    
}