#include<iostream>
using namespace std;

//copy constructor
class point
{
    private:
        int x;
        int y;

    public:
        point()
        {
            x=20;
            y=30;
        }

        point(int a,int b)
        {
            x=a;
            y=b;
        }

        point(const point & p1)
        {
            this->x=p1.x;
            this->y=p1.y;
            cout<<"inside copy constructor"<<endl;

        }

        void display()
        {
            cout<<"x="<<x<<endl;
            cout<<"y="<<y<<endl;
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
}