#include<iostream>
using namespace std;


class Point
{

        int x; 
        int  y; 
        Point()
        {
            x=10;
            y= 20;
        }
        Point(int a , int b)
        {
            x=a;
            y=b;
        } 

        void display()
        {
            cout<<"x="<<x<<endl;
            cout<<"y="<<y<<endl;

        }
       
        //overloading pre-increment operator as member function
        Point operator++()
        {
                   ++this->x;
                   ++this->y;
                   return *this; 
        }
};

int main()
{        
    Point p1(11,22);
    cout<<"p1 before increment=>"<<endl;
    p1.display();
    ++p1; 
    cout<<"p1 after increment=>"<<endl;
    p1.display();
}