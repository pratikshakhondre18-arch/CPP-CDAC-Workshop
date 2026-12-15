#include<iostream>
using namespace std;
int sumpro(int n1,int n2);

int sumpro(int n1,int n2)
{
   int sum=n1+n2;
    int pro=n1*n2;

    return sum,pro;
    //it return only pro
}

int main()
{
    int res=sumpro(10,20);
    cout<<"res="<<res<<endl;
}