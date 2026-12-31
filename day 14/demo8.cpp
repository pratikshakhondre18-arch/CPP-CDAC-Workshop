#include<iostream>
#include<cstring>
using namespace std;

class MyException:public exception{
    private:
        char msg[40];
    public:
        MyException(const char *cptr)
        {
            strcpy(msg,cptr);
        }
        char const*what()
        {
            return msg;
        }
};

int main()
{
    int num1=10,num2=0;

    try
    {
        if(num2==0)
        throw MyException("Divided by zero,cant perform division");

        int res=num1/num2;
        cout<<"res="<<res<<endl;
    }
    catch(MyException ex)
    {
        cout<<"exception=>"<<ex.what()<<endl;
    }
    
}