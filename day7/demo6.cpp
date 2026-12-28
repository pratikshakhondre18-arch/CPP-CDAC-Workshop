#include<iostream>
using namespace std;

class point
{
    private:
        const int x;
        int y;
    
    public:
        point():x(10)
        {
            y=20;
            cout<<"Inside constructor of point class"<<endl;
        }

        point(int x,int y):x(x)
        {
            this->y=y;
            cout<<"inside the constructor of point class"<<endl;
        }
        void display()
        {
            cout<<"x="<<this->x<<endl;
            y++;
            cout<<"y="<<this->y<<endl;
        }

    };

        int main()
        {
            point  p1(100,200);
            p1.display();
        }




