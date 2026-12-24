#include<iostream>
using namespace std;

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
         friend Point operator-(Point&, Point&); 
        Point operator+(Point & p2) 
        {
               Point res1;
                 res1.x= this->x + p2.x;
                 res1.y=this->y + p2.y;
                return res1;
        }
        
};

Point operator-(Point & p1 , Point & p2)
{
        Point res1;
              res1.x =p1.x - p2.x;
              res1.y= p1.y - p2.y;
              return res1;
}
int main()
{   
     Point p1(40, 20); 
    Point p2(25,15); 

    Point res1= p1 - p2;
    res1.display();
}