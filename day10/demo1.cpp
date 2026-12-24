#include<iostream>
using namespace std;
//friend function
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
            y=20;
        } 

       //syntax:- friend returnType functionName(parameter);
       friend void display(Point); 
       
};

void display(Point p1)
{
    cout<<"x="<<p1.x<<endl; 
    cout<<"y="<<p1.y<<endl;   
}

int main()
{
    Point p1(10,20); 
    display(p1);

}