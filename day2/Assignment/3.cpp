#include <iostream>
using namespace std;
bool is_valid_date(int d,int m, int y);

int calculate(int a,int b,char op,float &result)
{
    switch(op)
    {
        case '+':
        result = a+b;
        return 1;
        case '-':
        result = a-b;
        return 1;
        case '*':
        result = a*b;
        return 1;
        case '/':
        if(b==0)
        return -1;
        result = (float)a/b;
        return 1;
        default:
        return 0;
 
    }
}
int main()
{
    int a,b;
    char op;
    float result;

    cout<<"enter two numbers: ";
    cin>>a>>b;

    cout<<"enter operator(+,-,*,/):";
    cin>>op;
    int status = calculate(a,b,op,result);
    if(status==1)
    cout<<"result= "<<result;
    else if(status==-1)
    cout<<"error:div by zero";
    else
    cout<<"error:invalid operator";
}