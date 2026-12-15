#include<iostream>
using namespace std;
int sumpro(int n1,int n2);

void sumpro(int*n1,int*n2,int *s,int *p)
{
 *s=*n1+*n2;
 *p=*n1* *n2;
    
}

int main()
{ 
    int num1=20,num2=30;
    int sum,pro;
    sumpro(&num1,&num2,&sum,&pro);
    cout<<"sum="<<sum<<endl;
    cout<<"pro="<<pro<<endl;
}