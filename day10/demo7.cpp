#include<iostream>
using namespace std;
//Assignment operator overloading
class Point
{

        int x;
        int  y;  
    public:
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
        
        //over loading operator = as member function
        void operator=(const Point & p1)
        {
                  this->x= p1.x; 
                   this->y= p1.y ;
        }

};

int main()
{
    Point p1(1000,2000); 
    Point p2;
    p2=p1; 
    cout<<"obje p1=>"<<endl;
    p1.display();
    cout<<"obje p2=>"<<endl;
    p2.display();
}