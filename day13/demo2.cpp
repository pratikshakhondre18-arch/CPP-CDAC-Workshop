#include<iostream>
using namespace std;

class ical
{
public:
   virtual void add(int,int)=0;
   virtual void sub(int,int)=0;
   virtual void mul(int,int)=0;
   virtual void div(int,int)=0;
};

class impical:public ical{

    public:
       virtual void add(int a,int b)
            {
                    cout<<"Addition ="<<a+b<<endl;
            }

         virtual void sub(int a,int b)
            {
                    cout<<"subtraction ="<<a-b<<endl;
            }

        virtual void mul(int a,int b)
            {
                    cout<<"Multiplication ="<<a*b<<endl;
            }

        virtual  void div(int a,int b)
            {
                    cout<<"Addition ="<<a/b<<endl;
            }
            


};

int main()
{
    ical * cal;
    cal = new impical;

    cal->add(12,34);
    cal->sub(30,13);

}