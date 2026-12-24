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
        
        //over loading operator = as member function
        void operator=(const Point & p1)
        {
            
                  this->x= p1.x; 
                                
                   this->y= p1.y ; 
        }
        bool operator==(Point & p2)
        {    
            if(this->x== p2.x && this->y==p2.y)
            {
                return true;
            }       
            return false;
        }
};

int main()
{
    Point p1(1000,2000); 
    Point p2(11, 22);
    bool res= p1==p2; 
    if(res) 
    {
        cout<<"obj p1 is same as obj p2"<<endl;
    }
    else
    {
         cout<<"obj p1 is not same as obj p2"<<endl;
    }
}