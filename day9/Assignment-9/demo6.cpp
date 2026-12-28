#include<iostream>
using namespace std;
//deep copy

class point
{
    private:
        int x;
        int * y;

    public:
        point()
        {
            x=20;
            y= new int(20);
        }

        point(int a,int b)
        {
            x=a;
            y=new int(b);
        }

          point(const point & p1)
        {
            this->x=p1.x;
            this->y=new int(*p1.y);
            cout<<"inside copy constructor"<<endl;

        }

        void display()
        {
            cout<<"x="<<x<<endl;
            cout<<"y="<<*y<<endl;
        }

        void sety(int a)
        {
            *y=a;
        }

};

int main()
{
    point p1(30,45);
    point p2=p1;

    cout<<"obj p1=>"<<endl;
    p1.display();

    cout<<"obj p2=>"<<endl;
    p2.display();

    p2.sety(50);

    cout<<"==After modification=="<<endl;
   
    cout<<"obj p1"<<endl;
    p1.display();

    cout<<"obj p2"<<endl;
    p2.display();
    
}