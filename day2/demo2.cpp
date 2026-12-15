#include<iostream>
using namespace std;

int sum(int n1,int n2);

int sum(int n1,int n2)
{
    int res=n1+n2;
    return res;
}

int main()
{ int n1,n2;
    cout<<"enter the values of two numbers:";
    cin>>n1>>n2;
    int addition=sum(n1,n2);
    cout<<"sum of two numbers:"<<addition<<endl;
    

}