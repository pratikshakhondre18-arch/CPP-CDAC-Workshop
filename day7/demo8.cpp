#include<iostream>
using namespace std;
class Point
{
    private:
        const int x; 
        int y; 
    public:
       
        Point():x(10)
        {
            y=20;
            cout<<"Inside the constructor of POint class"<<endl;
        }
        Point(int x , int y): x(x) 
        {
            this->y = y; 
            cout<<"Inside the constructor of POint class"<<endl;
        }
        void display()
         {
            cout<<"x="<<this->x<<endl; 
            y++; 
            cout<<"y="<<this->y<<endl;
        }\
        void hello() const
        {
            cout<<"Hello Students...!"<<endl;
        }
        void print() const
        {
            cout<<"x="<<x<<endl;
            cout<<"y="<<y<<endl;
           
            hello(); 
            
            

        }
};

int main()
{
    const Point p1(100, 200); 

    p1.print();  


}