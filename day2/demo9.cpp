#include<iostream>
using namespace std;

int main()
{
    int num1=10;
    int num2=20;
    int * ptr1=&num1;
    int * ptr2=&num2;

    int res =ptr1-ptr2;

    cout<<"res"<<res<<endl;
}