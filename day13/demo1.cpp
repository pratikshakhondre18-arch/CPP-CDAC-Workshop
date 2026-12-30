#include<iostream>
using namespace std;

class shape{
    public:
    virtual void calArea()=0;

    void hi()
    {
        cout<<"Hello student"<<endl;
    }
 
};

class circle:public shape{
    double rad;

    public:
        circle()
        {
            rad=16.23;
        }

        void calArea()
        {
            cout<<"Area of circle="<<3.142*rad*rad<<endl;
        }
};

class rectangle:public shape{
 double len,bre;

    public:
        rectangle()
        {
            len=12.34;
            bre=23;
        }

        void calArea()
        {
            cout<<"Area of rectangle="<<len*bre<<endl;
        }
};

int main()
{
    shape * shptr;

    circle c1;
    shptr=&c1;
    shptr->calArea();

    rectangle r1;
    shptr=&r1;
    shptr->calArea();

}