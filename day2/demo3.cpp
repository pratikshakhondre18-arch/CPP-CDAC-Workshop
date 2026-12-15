#include<iostream>
using namespace std;

int main()
{
    int num1=20;
    int * ptr=&num1;

    cout<<"Address of num1:"<<&num1<<endl;
    cout<<"ptr="<<ptr<<endl;
    cout<<"value at ptr:"<<*ptr<<endl;

    printf("\n adress of num1=%u",&num1);
    printf("\n ptr=%u",ptr);

}
