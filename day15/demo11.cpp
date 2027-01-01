#include<iostream>
using namespace std;

template<class T>

class point
{

    private:

        T x;
        T y;

    public:

        point()
        {
            x=10;
            y=20;
        }

        point(T a,T b)
        {
            x=a;
            y=b;
        }

        void display()
        {
            cout<<"X="<<x<<endl;
            cout<<"Y="<<y<<endl;
        }

};

int main()
{
    point<int>p1(10,20);
    p1.display();
    point<float>p2(12.5,13.4);
    
    p2.display();

}