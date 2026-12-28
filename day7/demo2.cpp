#include<iostream>
using namespace std;

class point
{

    private:

    int X;
    int Y;


    public:

    point()
    {
        X=20;
        Y=30;
        cout<<"inside the constructor of point class"<<endl;

    }

    void accept()
    {
        cout<<"Enter the value of X:";
        cin>>X;

        cout<<"Enter the value of Y:";
        cin>>Y;
    }

    void display()
    {
        cout<<"X="<<X;
        cout<<"Y="<<Y;

    }

    int getX()
    {
        return X;
    }

    int getY()
    {
        return Y; 
    }

    void setX(int a)
    {
        X=a;
    }

    void setY(int b)
    {
        Y=b;
    }


};

int main()
{
    point p1;
    cout<<"p1 X"<<p1.getX()<<endl;

    cout<<"p1 Y:"<<p1.getY()<<endl;

    p1.setX(34);

    cout<<"X="<<p1.getX()<<endl;
}