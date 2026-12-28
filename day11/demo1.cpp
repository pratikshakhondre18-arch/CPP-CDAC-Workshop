#include<iostream>
using namespace std;

class point{
    int x;
    int y;

    public:
        point()
        {
            x=10;
            y=15;
        }

        point(int a,int b)
        {
            x=a;
            y=b;
        }

        void accept()
       { 
        cout<<"Enter the value of x:";
        cin>>x;

        cout<<"Enter the value of y:";
        cin>>y;
    }

    void display()
    {
        cout<<"X="<<x;
        cout<<"Y="<<y;
    }
    friend istream& operator>>(istream &is,point &p1);
    friend ostream& operator<<(ostream &os,point &p1);

};

istream& operator>>(istream &is,point &p1)
{
    is>>p1.x>>p1.y;
    return is;
}

ostream& operator<<(ostream &os,point &p1)
{
    os<<"("<<p1.x<<","<<p1.y<<")"<<endl;
    return os;
}

int main()
{
    point p1;
    cout<<"Enter the value of x andc y=>";
    cin>>p1;
    cout<<p1;
}