#include<iostream>
using namespace std;

template<typename T>
T sum(T num1,T num2)
{
    return num1+num2;
}

int main()
{
    int res1;
    double res2;
    float res3;

    res1=sum<int>(10,20);
     cout<<"int res1="<<res1<<endl;

    res2=sum<double>(22.22,11.33);
     cout<<"double rs2="<<res2<<endl;

     res3=sum<float>(11.5,12.5);
      cout<<"float res3="<<res3<<endl;


}