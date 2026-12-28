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

    point(int X,int Y)
    {
        this->X=X;
        this->Y=Y;
    }

    void accept()
    {
        cout<<"Enter the value of X:";
        cin>>this->X;

        cout<<"Enter the value of Y:";
        cin>>this->Y;
    }

    void display()
    {
        cout<<"X="<<this->X<<endl;
        cout<<"Y="<<this->Y<<endl;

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
    point p1(100,200);
    point p2(20,50);

    cout<<"p1 obj="<<endl;
    p1.display();

    cout<<"p2 obj="<<endl;
    p2.display();
}